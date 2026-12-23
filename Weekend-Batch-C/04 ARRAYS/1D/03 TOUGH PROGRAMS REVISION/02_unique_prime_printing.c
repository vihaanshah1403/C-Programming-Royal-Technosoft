#include <stdio.h>
void main()
{
    int a[200], i, j, l=2, no, factor_count, size;

    printf("Enter the size of array required to be displayed : ");
    scanf("%d", &size);

    for(i=0; i<size; )
    {
        no = l;
        factor_count = 0;
        for(j=1; j<=no; j++)
        {
            if(no%j == 0)
            {
                factor_count++;
            }
        }
        if(factor_count == 2)
        {
            a[i] = no;
            i++;
        }
        l++;
    }

    for(i=0; i<size; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }
}