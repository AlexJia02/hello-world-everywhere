#define _POSIX_C_SOURCE 200809L
#include <errno.h>
#include <netdb.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>
static int send_all(int fd, const char *buffer, size_t length)
{
    size_t offset = 0;
    while (offset < length) {
        ssize_t sent = send(fd, buffer + offset, length - offset, 0);
        if (sent < 0) { if (errno == EINTR) continue; return -1; }
        if (sent == 0) return -1;
        offset += (size_t)sent;
    }
    return 0;
}
int main(void)
{
    struct addrinfo hints, *results = NULL;
    memset(&hints, 0, sizeof hints);
    hints.ai_family = AF_UNSPEC;
    hints.ai_socktype = SOCK_STREAM;
    int gai = getaddrinfo("127.0.0.1", "8080", &hints, &results);
    if (gai != 0) {
        fprintf(stderr, "getaddrinfo: %s\n", gai_strerror(gai));
        return EXIT_FAILURE;
    }
    int connection = -1;
    for (struct addrinfo *item = results; item != NULL; item = item->ai_next) {
        connection = socket(item->ai_family, item->ai_socktype, item->ai_protocol);
        if (connection >= 0 && connect(connection, item->ai_addr, item->ai_addrlen) == 0)
            break;
        if (connection >= 0) close(connection);
        connection = -1;
    }
    freeaddrinfo(results);
    if (connection < 0) { perror("connect"); return EXIT_FAILURE; }
    const char message[] = "Hello over TCP\n";
    if (send_all(connection, message, sizeof message - 1) < 0) {
        perror("send"); close(connection); return EXIT_FAILURE;
    }
    (void)shutdown(connection, SHUT_WR);
    char buffer[4096];
    int result = EXIT_SUCCESS;
    for (;;) {
        ssize_t count = recv(connection, buffer, sizeof buffer, 0);
        if (count == 0) break;
        if (count < 0) {
            if (errno == EINTR) continue;
            perror("recv"); result = EXIT_FAILURE; break;
        }
        if (fwrite(buffer, 1, (size_t)count, stdout) != (size_t)count) {
            perror("fwrite"); result = EXIT_FAILURE; break;
        }
    }
    close(connection);
    return result;
}
