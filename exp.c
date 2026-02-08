#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
//#include "get_next_line.h"
#include "get_next_line_bonus.h"
// static void foo()
// {
//     //int a = 0;
//    static int a = 0;

//     a = a + 2;
//     //sa += 5;

//     printf("a = %d\n", a);
// }
int	main()
{
	 //int	fd;
	int fd1 = open("file1.txt", O_RDONLY);
    int fd2 = open("file2.txt", O_RDONLY);

    char *line1;
    char *line2;
	line1 = get_next_line(fd1);
	line2 = get_next_line(fd2);

	printf("%s", line1);
	free(line1);
    printf("%s", line2);
	free(line2);
	line1 = get_next_line(fd1);
	line2 = get_next_line(fd2);
	printf("%s", line1);
	free(line1);
    printf("%s", line2);
	free(line2);
    close(fd1);
    close(fd2);
	// int	bytes;
	 //char	buffer[3];
	//fd = open("test.txt", O_RDONLY);
	// if (fd < 0)
	// {
	// 	write(2, "Error\n", 1);
	// 	return (1);
	// }
	// bytes = 1;
	// while (bytes > 0)
	// {
	// 	bytes = read(fd, buffer, 2);
	// 	buffer[bytes] = '\0';
	// 	write(1, buffer, bytes);
	// }
	// close(fd);
	// foo();
	// foo();
	// foo();
	// // foo();
	// char	*s = get_next_line(fd);
	// while (s)
	// {
	//  	printf("|%s|", s);
	// 	free(s);
	//  	s = get_next_line(fd);
	//  }
	// // 	printf("%s", s);0

	//free(s);
	return (0);
}
