#include "main.h"
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>
/**
 * append_text_to_file - append text to EOF
 * @filename: filename of file to append to
 * @text_content: content to append
 * Return: int
 */
int append_text_to_file(const char *filename, char *text_content)
{
	int fd;
	ssize_t i = 0;
	ssize_t wr;

	if (!filename)
	{
		return (-1);
	}

	fd = open(filename, O_WRONLY | O_APPEND);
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
