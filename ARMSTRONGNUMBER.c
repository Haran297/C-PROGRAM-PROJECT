

#include<stdio.h>
#include<math.h>

int main()
{
    int n, count = 0, sum = 0, temp, rem;

    printf("Enter the value: ");
    scanf("%d", &n);

    temp = n;

    while(n != 0)
    {
        count++;
        n = n / 10;
    }

    n = temp;

    while(n != 0)
    {
        rem = n % 10;
        sum = sum + pow(rem, count);
        n = n / 10;
    }

    if(sum == temp)
    {
        printf("The number is an Armstrong number");
    }
    else
    {
        printf("The number is not an Armstrong number");
    }

    return 0;
}

