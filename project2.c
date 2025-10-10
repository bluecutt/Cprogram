#include<stdio.h>

int main()
{
    int a,b,c,d;
    a = 20;c = a;
    while(a >= 1)
    {
        b = 0;
        while(b < a)
        {
            printf("* ");
            b += 1;
        }
        printf("\n");
        d = c - a;
        while (d >= 0)
        {
            printf(" ");
            d -= 1;
        }
        a -= 1;
    }

    return 0;
}
