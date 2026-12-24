#include <sys/types.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
/*prototypes*/
void copy_to_file(int fd_src, int fd_dest, char *file_from, char *file_to);
/**
	* main - Entry Point
	* @argc: counter of argv
	* @argv: arguments passed in
	* Return: Awlays 0
	*/
int main(int argc, char *argv[])
{
	int  fd_src, fd_dest;

	if (argc != 3)
	{
		dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
		exit(97);
	}
	fd_src = open(argv[1], O_RDONLY);
	if (fd_src == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[1]);
		exit(98);
	}
	fd_dest = open(argv[2], O_CREAT | O_WRONLY | O_TRUNC, 0664);
	if (fd_dest == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[2]);
		if (close(fd_src) == -1)
		{
			dprintf(STDERR_FILENO, "Error: Can't read from file %d\n", fd_src);
			exit(100);
		}
		exit(99);
	}
	copy_to_file(fd_src, fd_dest, argv[1], argv[2]);
	if (close(fd_src) == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %d\n", fd_src);
		exit(100);
	}
	if (close(fd_dest) == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %d\n", fd_dest);
		exit(100);
	}
	return (0);
}
/**
	* copy_to_file - copies file to file
	* @fd_src: source file descriptr
	* @fd_dest: destination file descriptor
	* @file_from: source file read from
	* @file_to: destination file to wirte to
	* Return: nothing
	*/
void copy_to_file(int fd_src, int fd_dest, char *file_from, char *file_to)
{
	ssize_t bytes_wr, bytes_rd;
	char _buf[1024];

	while ((bytes_rd = read(fd_src, _buf, 1024)) > 0)
	{
		bytes_wr = write(fd_dest, _buf, bytes_rd);
		if (bytes_wr == -1 || bytes_wr != bytes_rd)
		{
			dprintf(STDERR_FILENO, "Error: Can`t write to %s\n", file_from);
			close(fd_src);
			close(fd_dest);
			exit(98);
		}
	}
	if (bytes_rd == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can`t read from file %s\n", file_to);
		close(fd_src);
		close(fd_dest);
		exit(98);
	}
}
