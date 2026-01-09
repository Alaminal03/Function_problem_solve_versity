#include<stdio.h>

// Write a function find_max_min that takes an array and its size as input and returns the maximum and minimum values using pointer parameters.

    void max_min(int arr[],int num,int *max,int *min)
    {
        int i;
        *max=arr[0];
        *min=arr[0];
        for(i=1;i<num;i++)
        {
            if(arr[i]>*max)
            {
                *max=arr[i];
            }
            if(arr[i]<*min)
            {
                *min=arr[i];
            }
        }
    }


    int main()
{
    int arr[100];
    int num,max,min,i;
    printf("Enterr Quantity = ");
    scanf("%d",&num);

    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }

    max_min(arr,num,&max,&min);

    printf("Maximum Number = %d\n",max);
    printf("Minimum Number = %d\n",min);


    return 0;
}