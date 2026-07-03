// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int close(int fd)
{
	/* TODO: Implement close(). */
    int f = syscall(3, fd);

    if (f <= -1)
    {
		errno = -f;
        f = -1;
    }

    return f;
}
