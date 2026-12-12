#include <stdio.h>
#include <stdlib.h>

int main()
{/*
    float num1[5] = {};
    float sum;
    float averge=0;
    for(int i=0;i<5;i++)
    {
        printf("Enter float number: ");
        scanf("%f",num1);
        sum+=num1[i];
    }
    averge = sum/5;
    printf("The average is %f",averge);*//*
    int numbers[10];
    for(int i=0;i<10;i++)
    {
        printf("Enter num %i: ",i+1);
        scanf("%i",&numbers[i]);
    }
    for(int i=9;i>=0;i--)
    {
        printf("%i\n",numbers[i]);
    }*//*
    int esum = 0;
    int osum = 0;
    int num[8] = {1,2,3,4,5,6,7,8};
    for(int i=0;i<8;i++)
    {
        if(num[i]%2 == 0)
        {
            esum+=1;
        }
        else
        {
            osum+=1;
        }

    }
    printf("even num = %i\n",esum);
    printf("odd num = %i",osum);*/
    int sum = 0;
    int grade[4][5];
    for(int i=0;i<4;i++)
    {
        for(int count=0;count<5;count++)
        {
            printf("Enter grade %i: ",count+1);
            scanf("%i",&grade[i][count]);
        }
        printf("=========================================================\n");
    }
     for(int i=0;i<4;i++)
    {
        for(int count=0;count<5;count++)
        {
            sum =sum + grade[i][count];
        }
        printf("student %i score= %i\n",i+1,sum);
        printf("student %i averge= %i\n",i+1,sum/5);
        sum=0;
        printf("=========================================================\n");
    }
    return 0;
}
