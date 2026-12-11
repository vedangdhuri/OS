#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a, b, c, max;
    if (argc != 4)
    {
        printf("Usage: ./largest num1 num2 num3\n");
        return 1;
    }
    a = atoi(argv[1]);
    b = atoi(argv[2]);
    c = atoi(argv[3]);
    max = a;
    if (b > max)
        max = b;
    if (c > max)
        max = c;
    printf("Largest Number = %d\n", max);
    return 0;
}
