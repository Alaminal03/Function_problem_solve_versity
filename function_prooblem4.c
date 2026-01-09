#include<stdio.h>

// Write a function circle_calculator that takes radius as input and returns both area and circumference(use pointer parameters to return multiple values).

 
    void calculate(float *radius,float *area,float *circumference)
    {
       *area = 3.1416*(*radius)*(*radius);
        *circumference = 2*3.1416*(*radius);
    }


    int main()
{
    
    float rad,circum,area;

    printf("Enter radius = ");
    scanf("%f",&rad);

    calculate(&rad,&area,&circum);
    printf("Area = %.2f\n",area);
    printf("Circumference = %.2f\n",circum);

    return 0;
}