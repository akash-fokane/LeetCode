#include <stdio.h>
#include <string.h>

void reverse_range(char *str, int l, int r)
{
    while (l < r)
    {
        char temp = str[l];
        str[l] = str[r];
        str[r] = temp;
        l++;
        r--;
    }
}

void reverse_words(char *str)
{
    if (!str)
        return;
    int len = strlen(str);

    reverse_range(str, 0, len - 1);

    int start = 0;

    for (int i = 0; i <= len; i++)
    {
        if (str[i] == ' ' || str[i] == '\0')
        {
            reverse_range(str, start, i - 1);
            start = i + 1;
        }
    }
}

int main()
{
    char str[] = "reverse order of words of this string";
    reverse_words(str);
    printf("reverse_words = %s\n", str);
    return 0;
}