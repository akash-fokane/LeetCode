#include <stdio.h>

int my_strcmp(const char *str1, const char *str2)
{
    if (!str1 || !str2)
        return -1;
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0')
    {
        if (str1[i] < str2[i])
            return -1;
        if (str1[i] > str2[i])
            return 1;
        i++;
    }

    return str1[i] - str2[i];
}

int main()
{
    printf("strcmp(hello,hellow) = %d\n", my_strcmp("hello", "hellow"));
    return 0;
}