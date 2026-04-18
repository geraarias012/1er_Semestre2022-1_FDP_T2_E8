#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, i;
    a=0;
    for(i=1; i<=10; i++)
    {
        a=(2*i);
        printf("2 x %d = %d\n", i, a);
    }
    return 0;
}
