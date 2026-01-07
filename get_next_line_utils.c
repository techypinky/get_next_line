#include "get_next_line.h"
char ft_strjoin(const char *s1, const char *s2)
{
    int totalsize;
    char *result;
    int i;
    int j;

    i = 0;
    totalsize = ft_strlen(s1) + ft_strlen(s2);
    result = malloc(sizeof(char) * (totalsize + 1));
    if(!result || !s1 || !s2)
        return (NULL);
    while (s1[i] != 0)
    {
        result[i] = s1[i];
        i++;
    }
    j = 0;
    while(s2[j] != 0)
    {
        result[i] = s2[j];
        i++;
        j++;
    }
    result[totalsize] = 0;
    return(result);
}

char *strchr(const char string, int targetChar)
{
    char *str;
    str = (char *)string;

    while (*str != targetChar && *str != 0)
        str++;
    if (*str == targetChar)
        return (str);
    else
        return (NULL);
}

void ft_bzero(void *s, size_t n)
{
    char *str;
    size_t i;

    str = (char *)s;
    while (i < n)
    {
        str[i] = '\0';
        i++;
    }
}

void *ft_calloc(size_t count, size_t size)
{
    char *result;
    
    result = malloc(count * size);
    if (!result)
        return (NULL);
    ft_bzero(result, count * size);
    return (result);
}

size_t ft_strlen(const char *str)
{
    int i;
    while(str[i])
        i++;
    return (i);
}