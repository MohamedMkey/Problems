#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{/*
    char name[10];
    char color[10];
    printf("Enter Your name: ");
    scanf("%s",&name);
    printf("Enter Your favorate color: ");
    scanf("%s",&color);
    printf("your name is %s\n",name);
    printf("your favorate color is %s\n",color);*//*
    char names[5][10];
    for(int i=0;i<5;i++)
    {
            printf("Enter student %i name: ",i+1);
            scanf("%s",&names[i]);
    }
    for(int count=0;count<5;count++)
    {
        printf("student %i name is %s\n",count+1,names[count]);
        printf("=========================================================\n");
    }*/
    char first[10];
    char second[10];
    printf("Enter Your first name: ");
    scanf("%s",&first);
    printf("Enter Your second name: ");
    scanf("%s",&second);
    strcat(first, " ");
    strcat(first, second);
    printf("The full name is %s",first);
    return 0;
}
