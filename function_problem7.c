#include<stdio.h>

// Write a function swap that swaps two integers using pointers. Show before and after swapping in the main() function.

int swapping(int *num1,int *num2)
{
    int temp;
    temp = *num1;
    *num1=*num2;
    *num2=temp;

}


int main()
{
 int a,b;

 printf("Before Swapping = ");
 scanf("%d %d",&a,&b);

 swapping(&a,&b);

 printf("After Swapping = %d %d",a,b);


    return 0;
}