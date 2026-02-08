*This project has been created as part of the 42 curriculum by srandro.*

# get_next_line
## Description
`get_next_line` is  a function that returns a line read from a
file descriptor.The main challenge of this project is to correctly handle partial reads using the
read() system call, while managing memory efficiently and preserving unread data
between successive function calls.

## This project focuses on fundamental C concepts such as:
- file descriptors and low-level I/O
- static variables
- dynamic memory allocation
- string manipulation
- edge case handling

## Instructions
### Compilation
The project is compiled using the following flags:
```bash
    cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```
`BUFFER_SIZE` can be modified during compilation to test different read sizes.
If no `BUFFER_SIZE` is provided, a default value is defined in the header file.
### Usage example

### Mandatory Part
For the madatory part you can create a `main.c` file with the following code:
```c
#include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>

int main(void)
{
    int fd = open("file.txt", O_RDONLY);
    if (fd < 0)
        return 1;
    char *line;
    while ((line = get_next_line(fd)))
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return 0;
}
```
Don’t forget to create `file.txt` and add some text in it.

### Bonus Part:
For the bonus part, you can create a `main.c` file that handles multiple file descriptors:
```c
#include "get_next_line_bonus.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int fd1 = open("file1.txt", O_RDONLY);
    int fd2 = open("file2.txt", O_RDONLY);
    
    char *line1;
    char *line2;

    while ((line1 = get_next_line(fd1)) || (line2 = get_next_line(fd2)))
    {
        if (line1)
        {
            printf("%s", line1);
            free(line1);
        }
        if (line2)
        {
            printf("%s", line2);
            free(line2);
        }
    }

    close(fd1);
    close(fd2);
    return 0;
}
```
Don’t forget to create `file1.txt` and `file2.txt` and add some text in them.
## Resources
### Technical references
- Linux man pages :
    - https://man7.org/linux/man-pages/man2/read.2.html
    - https://man7.org/linux/man-pages/man2/open.2.html
    - https://man7.org/linux/man-pages/man3/free.3.html
    - https://man7.org/linux/man-pages/man3/sysconf.3.html
- Files in C :
https://www.geeksforgeeks.org/c/c-file-io/
- Learn C – Preprocessor Directives :
    - https://www.geeksforgeeks.org/cpp/cpp-preprocessor-directives-set-2/
    - https://gcc.gnu.org/onlinedocs/cpp/Header-Files.html
    - https://gcc.gnu.org/onlinedocs/cpp/Macros.html
- C Programming – Dynamic Memory :
https://www.geeksforgeeks.org/c/dynamic-memory-allocation-in-c-using-malloc-calloc-free-and-realloc/
- String handling in C and references :
    - https://www.geeksforgeeks.org/c/strings-in-c/
    - https://cplusplus.com/reference/cstring/
-   C static reference:
    - https://en.wikipedia.org/wiki/Static_variable
    - https://stackoverflow.com/questions/572547/what-does-static-mean-in-c
-   Max open files per process limit - linux kernel
    - https://unix.stackexchange.com/questions/630039/max-open-files-per-process-limit-linux-kernel

## AI Usage

AI tools were used as a learning support, not as a source of ready-made solutions.
They were mainly used to verify understanding of edge cases, All code was written, reviewed, and understood by the author.
The project can be fully explained and reimplemented without AI assistance.

## Algorithm & Technical Choices

The function works by reading data progressively from the file descriptor until a
newline character (\n) is found.

### Core logic:

1. Read data using `read()` with a fixed buffer size.

2. Append the read data to a persistent buffer.

3. Check if a newline character exists.

4. Extract and return the current line.

5. Store the remaining data for the next function call.

The `static variable` is used to preserve unread data between calls without using
global variables.
Memory is allocated dynamically for each returned line, and all intermediate buffers
are properly freed to prevent memory leaks.

### Special care is taken to handle edge cases such as:
- Empty files
- Files without a trailing newline
- Very small or very large `BUFFER_SIZE` values
- Read errors and end-of-file conditions