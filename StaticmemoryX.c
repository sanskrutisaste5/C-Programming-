#include<stdio.h>
int main()
{
    //static memory allocation
    float marks[5];      // 20 bytes

    printf("Enter your marks: \n");

    //Sequence
    scanf("%f ", &marks[0]);
    scanf("%f ", &marks[1]);
    scanf("%f ", &marks[2]);
    scanf("%f ", &marks[3]);
    scanf("%f ", &marks[4]);

    printf("Entered marks are : \n");

    scanf("%f\n", marks[0]);
    scanf("%f\n", marks[1]);
    scanf("%f\n", marks[2]);
    scanf("%f\n", marks[3]);
    scanf("%f\n", marks[4]);
     
    

    return 0;
}