#include <sys/types.h>
#include <unistd.h>
#include <fcntl.h>
#include "main.h"
#include <stdlib.h>
/**
	* create_file - function that creates a file
	* @filename: name of the file to be created
	* @text_content: string to write to filename
	* Return: int
	*/
int create_file(const char *filename, char *text_content)
{
	int fd;
	ssize_t wr;
	ssize_t i = 0;

	if (!filename)
	{
		return (-1);
	}

	fd = open(filename, O_RDWR | O_CREAT | O_TRUNC, 0600);
	if (fd == -1)
	{
		return (-1);
	}

	if (text_content != NULL)
	{
		while (text_content[i])
		{
			i++;
		}
		wr = write(fd, text_content, i);
		if (wr == -1 || wr != i)
		{
			close(fd);
			return (-1);
		}
	}
	close(fd);
	return (1);
}
