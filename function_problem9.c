#include<stdio.h>

// Write a function linear_search that takes an array, its size, and a key, and returns the index of the key if found, otherwise - 1.

int find_key(int arr[],int key,int num)
{
    for(int i=0;i<num;i++)
    {
        if(arr[i]==key)
        {
            return i+1;
        }
    }
    return -1;
}

int main()
{
    int num,arr[100],key;

    printf("Enter Quantity = ");
    scanf("%d",&num);

    for(int i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter Key Number = ");
    scanf("%d",&key);

    int result = find_key(arr,key,num);

    if(result !=-1)
    {
        printf("key is %d and Index no. is %d \n",key,result);
    }
    else printf("Key is not found in this array");

    return 0;
}