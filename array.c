#include<stdio.h>

int main(void)

{
    int marks[5] = {45 , 67 , 89 , 32 , 12};
    int average , i , count , sum = 0;

    for(i = 0 ; i < 5 ; i++)
    {
        sum = sum + marks[i];
    }
    average = sum / 5;
    printf("average is : %d", average);

    for(i = 0 ; i < 5 ; i++)
    {
        if(marks[i] > average)
        {
            count++;
        }
    }

    printf("\nno. of elements greater then average : %d", count);

    return 0;
}