#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>

void puts(char *str) {
    int len = 0;
    char newline = '\n';

    for (len = 0; str[len] != '\0'; len++)
    {
        ;
    }
    syscall(1, 1, str, len);
    syscall(1, 1, &newline, 1);
}
