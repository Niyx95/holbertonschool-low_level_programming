#include "main.h"
#include <sys/types.h>
#include <stddef.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
/**
	* read_textfile - read a textfile with the open function
	* @filename: textfile to read
	* @letters: numbers of letters it can read and print
	* Return: ssize_t
	*/
ssize_t read_textfile(const char *filename, size_t letters)
{
	ssize_t rd, wr;
	int fd;
	char *_buf;

	if (!filename)
	{
		return (0);
	}

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		return (0);
	}

	_buf = malloc(letters);
	if (_buf == NULL)
	{
		close(fd);
		return (0);
	}

	rd = read(fd, _buf, letters);
	if (rd == -1)
	{
		free(_buf);
		close(fd);
		return (0);
	}
	wr = write(STDOUT_FILENO, _buf, rd);
	if (wr == -1 || wr != rd)
	{
		free(_buf);
		close(fd);
		return (0);
	}
	free(_buf);
	close(fd);
	return (rd);
}
