#include<stdio.h>

// Write a function count_case that takes a string as input and counts the number of uppercase and lowercase letters.Print the result inside the function.

void checker(char str[])

{
    int upper = 0, lower = 0;

    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]>='A'&&str[i]<='Z')
        {
            upper++;
        }

        if(str[i]>='a'&&str[i]<='z')
        {
            lower++;
        }
    }

    printf("Upper Letter = %d\n",upper);
    printf("Lower Letter = %d\n",lower);
}


    int main()
{
    char str[100];

    printf("Enter Name = ");
    gets(str);

    checker(str);

    return 0;
}