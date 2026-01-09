#include<stdio.h>

// Write a function in C called isPrime that takes a number as input and returns 1 if the number is prime and 0 otherwise.Print "Prime" or "Not Prime" based on the return value.

    int isPrime_checker(int a)
    {
        int i;
        if(a<=1)
        return 0;
        for(i=2;i<=a/2;i++)
        {
            if(a%i==0)
            {
                return 0;
            }
        }
        return 1;

    }
    int main()
    {
        int num;
        printf("Enter a Number = ");
        scanf("%d",&num);

        if (isPrime_checker (num))
            printf("Prime Number");
            else printf("Not Prime");

                return 0;
    }