#include<stdio.h>
#include<stdbool.h>
int print(int n, int i)
{
    if (i==n){
        return 1;
    }
     if (n%i == 0){
        return 0;
    }
    print(n,i+1);
}

void main()
{
    int n;
    printf("Enter the value for n:");
    scanf("%d",&n);
    int result;
    result=print(n,2);
    printf("%d",result);
    
}