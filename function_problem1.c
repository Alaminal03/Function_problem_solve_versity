#include<stdio.h>

// Write a function in C called even_checker that takes an integer as input and prints whether the number is Even or Odd.

int checker(int a)
{
    if(a%2==0)
    {
        printf("Even Number");
    }
    else printf("Odd Number");
}
int main()
{
    int num;
    printf("Enter Number = ");
    scanf("%d",&num);

    checker(num);


    return 0;
}