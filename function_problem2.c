#include<stdio.h>

// Write a function factorial that takes an integer n as an argument and returns its factorial.

int factorial(int a)
{
    int fact =1,i;
    for(i=1;i<=a;i++)
    {
        fact=fact*i;
    }
    return fact;
}


int main()
{
    int num;
    printf("Enter Factorial Number = ");
    scanf("%d",&num);

    int result = factorial(num);
    printf("Sum of factorial = %d",result);




    return 0;
}