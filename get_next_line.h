
#ifndef  GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define  BUFFER_SIZE 42
# endif

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>

char ft_strjoin(const char *s1, const char *s2);
char *strchr(const char string, int targetChar);
void ft_bzero(void *s, size_t n);
void *ft_calloc(size_t count, size_t size);
size_t ft_strlen(const char *str);
char *ft_free(char *buffer, char *buf);
char *ft_line(char *buffer);
char *ft_next(char *buffer);
char *ft_readfile(int fd, char *result);
char *get_next_line(int fd);

#endif