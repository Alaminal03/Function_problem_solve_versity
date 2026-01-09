#include<stdio.h>

// Write a function reverse_string that takes a string and its size as parameters and prints in reversed order of that string.

char revers(char str[],int size)
{
    for(int i=size-1;i>=0;i--)
    {
        printf("%c",str[i]);
    }
}



 int main()
{
    char str[100];
    int size=0;
    printf("Enter Name = ");
    gets(str);

    while(str[size]!='\0')
    {
        size++;
    }

    revers(str,size);



    return 0;
}