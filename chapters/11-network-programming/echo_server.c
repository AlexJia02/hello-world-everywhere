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
    hints.ai_flags = AI_PASSIVE;
    int gai = getaddrinfo(NULL, "8080", &hints, &results);
    if (gai != 0) {
        fprintf(stderr, "getaddrinfo: %s\n", gai_strerror(gai));
        return EXIT_FAILURE;
    }
    int listener = -1;
    for (struct addrinfo *item = results; item != NULL; item = item->ai_next) {
        listener = socket(item->ai_family, item->ai_socktype, item->ai_protocol);
        if (listener < 0) continue;
        int reuse = 1;
        (void)setsockopt(listener, SOL_SOCKET, SO_REUSEADDR, &reuse, sizeof reuse);
        if (bind(listener, item->ai_addr, item->ai_addrlen) == 0 &&
            listen(listener, 8) == 0) break;
        close(listener);
        listener = -1;
    }
    freeaddrinfo(results);
    if (listener < 0) { perror("socket/bind/listen"); return EXIT_FAILURE; }
    puts("echo server listening on TCP port 8080");
    int client = accept(listener, NULL, NULL);
    if (client < 0) { perror("accept"); close(listener); return EXIT_FAILURE; }
    char buffer[4096];
    int result = EXIT_SUCCESS;
    for (;;) {
        ssize_t count = recv(client, buffer, sizeof buffer, 0);
        if (count == 0) break;
        if (count < 0) {
            if (errno == EINTR) continue;
            perror("recv"); result = EXIT_FAILURE; break;
        }
        if (send_all(client, buffer, (size_t)count) < 0) {
            perror("send"); result = EXIT_FAILURE; break;
        }
    }
    close(client);
    close(listener);
    return result;
}
