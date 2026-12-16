#include <stdio.h>

void main()
{
    int no, rem, cube, sum, temp;

    printf("Enter the range from 1 to: ");
    scanf("%d", &no);

    printf("Armstrong numbers between 1 and %d are:\n", no);

    for (int i = 1; i <= no; i++)
    {
        temp = i;
        sum = 0;

        while (temp > 0)
        {
            rem = temp % 10;
            cube = rem * rem * rem;
            sum += cube;
            temp /= 10;
        }

        if (i == sum)
        {
            printf("%d\n", i);
        }
    }
}
