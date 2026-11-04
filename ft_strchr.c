char *ft_strchr(const char *s, int c)
{
    char    *str;
    while (*s != '\0')
    {
        if (*s == c)
            return (str);
        s++;
        str++;
    }
    return (str);
}