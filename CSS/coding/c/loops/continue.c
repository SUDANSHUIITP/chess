#include <stdio.h>
int main()
{
    for (int i = 1; i <= 100; i++)
    {
        if (i % 2 != 0)
        { // i is a factor of n
        printf(" %d ",i);
        }
    }
    return 0;
}