#include <stddef.h>

char *my_strstr(const char *haystack, const char *needle)
{
    if (!haystack || !needle)
        return NULL;

    int len = 0;
    char *temp = needle;
    while (*temp != '\0')
    {
        len++;
        temp++;
    }

    const char *ptr = haystack;
    while (*ptr != '\0')
    {
        int i;
        for (i = 0; i < len; i++)
        {
            if (ptr[i] != needle[i])
                break;
        }
        if (i == len)
            return (char *)ptr;
        ptr++;
    }
    return NULL;
}

int main()
{
    return 0;
}