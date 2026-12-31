#define _POSIX_C_SOURCE 200809L
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
static int write_all(int fd, const unsigned char *buffer, size_t length)
{
    size_t offset = 0;
    while (offset < length) {
        ssize_t written = write(fd, buffer + offset, length - offset);
        if (written < 0) {
            if (errno == EINTR) continue;
            return -1;
        }
        if (written == 0) { errno = EIO; return -1; }
        offset += (size_t)written;
    }
    return 0;
}
int main(int argc, char **argv)
{
    if (argc != 3) {
        fprintf(stderr, "usage: %s INPUT OUTPUT\n", argv[0]);
        return EXIT_FAILURE;
    }
    int input = open(argv[1], O_RDONLY);
    if (input < 0) { perror("open input"); return EXIT_FAILURE; }
    int output = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0666);
    if (output < 0) { perror("open output"); close(input); return EXIT_FAILURE; }
    unsigned char buffer[64 * 1024];
    int result = EXIT_SUCCESS;
    for (;;) {
        ssize_t count = read(input, buffer, sizeof buffer);
        if (count == 0) break;
        if (count < 0) {
            if (errno == EINTR) continue;
            perror("read"); result = EXIT_FAILURE; break;
        }
        if (write_all(output, buffer, (size_t)count) < 0) {
            perror("write"); result = EXIT_FAILURE; break;
        }
    }
    if (close(input) < 0) { perror("close input"); result = EXIT_FAILURE; }
    if (close(output) < 0) { perror("close output"); result = EXIT_FAILURE; }
    return result;
}
