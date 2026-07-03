// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

off_t lseek(int fd, off_t offset, int whence)
{
	/* TODO: Implement lseek(). */
	int f = syscall(8, fd, offset, whence);

    if (f <= -1)
    {
		errno = -f;
        f = -1;
    }

    return (off_t) f;
}
