// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int ftruncate(int fd, off_t length)
{
	/* TODO: Implement ftruncate(). */
	 int f = syscall(77, fd, length);

    if (f <= -1)
    {
		errno = -f;
        f = -1;
    }

    return f;
}
