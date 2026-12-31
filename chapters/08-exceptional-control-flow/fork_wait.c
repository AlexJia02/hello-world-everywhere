#define _POSIX_C_SOURCE 200809L
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
int main(void)
{
    pid_t child = fork();
    if (child < 0) { perror("fork"); return EXIT_FAILURE; }
    if (child == 0) {
        execlp("sh", "sh", "-c", "printf 'message from child process\\n'; exit 7", (char *)NULL);
        perror("execlp");
        _exit(127);
    }
    int status = 0;
    pid_t waited;
    do { waited = waitpid(child, &status, 0); }
    while (waited < 0 && errno == EINTR);
    if (waited < 0) { perror("waitpid"); return EXIT_FAILURE; }
    if (WIFEXITED(status))
        printf("child exited normally with status %d\n", WEXITSTATUS(status));
    else if (WIFSIGNALED(status))
        printf("child terminated by signal %d\n", WTERMSIG(status));
    return EXIT_SUCCESS;
}
