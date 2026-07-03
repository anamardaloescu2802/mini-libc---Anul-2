// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...) {
    /* TODO: Implement open system call. */
    int fd = syscall(2, filename, flags);

    if (fd <= -1)
    {
		errno = -fd;
        fd = -1;
    }

    return fd;
}
