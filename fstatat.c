// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int truncate(const char *path, off_t length)
{
	/* TODO: Implement truncate(). */
    int f = syscall(76, path, length);

    if (f <= -1)
    {
		errno = -f;
        f = -1;
    }

    return f;
}
