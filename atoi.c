#include <stdio.h>

int my_atoi(const char *str)
{
    if (!str)
        return 0;

    int idx = 0, result = 0, sign = 1;

    while (str[idx] == ' ')
        idx++;

    if (str[idx] == '-')
    {
        sign = -1;
        idx++;
    }
    else if (str[idx] == '+')
    {
        idx++;
    }

    while (str[idx] >= '0' && str[idx] <= '9')
    {
        result = result * 10 + (str[idx] - '0');
        idx++;
    }
    return sign * result;
}

int main()
{
    printf("my_atoi(01)  = %d\n", my_atoi("01"));
    printf("my_atoi(    105)  = %d\n", my_atoi("     105"));
    printf("my_atoi(   -209)  = %d\n", my_atoi("     -209"));
    return 0;
}