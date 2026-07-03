// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void * malloc(size_t size)
{
	/* TODO: Implement malloc(). */
    void *fd = mmap(0, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

	if (fd == MAP_FAILED)
	{
        return NULL;
    }

    *(size_t *)fd = size;
	return (char *)fd + sizeof(size_t);
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	size_t i = 0;
    size_t total = nmemb * size;
    void *fd = malloc(total);

	if (fd)
	{
        for (i = 0; i < total; i++)
            ((char *)fd)[i] = 0;
	}

    return fd;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
    size_t *size_2 = (size_t *)((char *)ptr - sizeof(size_t));
    size_t size = *size_2;

	munmap(size_2, size + sizeof(size_t));
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
    size_t init_size = *((char *)ptr - sizeof(size_t));
    void *new_ptr = malloc(size);
	size_t new_size;

    if (init_size < size)
	{
        new_size = init_size;
	} else {
		new_size = size;
	}

	memcpy(new_ptr, ptr, new_size);

    return new_ptr;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
    return realloc(ptr, nmemb * size);
}
