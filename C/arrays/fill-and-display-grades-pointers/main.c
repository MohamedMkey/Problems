#include <stdio.h>
#include <stdlib.h>
//void SwapByAddress(int* a, int* b);
void FillArray(int* ptr, int Size);
void displayarray(int* ptr,int Size);
int main()
{
    int arr[5];
    FillArray(arr,5);
    displayarray(arr,5);
    /*
    int x =5 , y = 9;
    printf("x = %i,y = %i\n",x,y);
    SwapByAddress(&x,&y);
    printf("x = %i,y = %i",x,y);*/

    return 0;
}
void FillArray(int* ptr, int Size)
{
    for(int i=0;i<Size;i++)
    {
        printf("Enter your grade %i: ",i+1);
        //scanf("%i",&ptr[i]);
        scanf("%i",&ptr);
        ptr++;
    }
}
void displayarray(int* ptr,int Size)
{
    for(int i=0;i<Size;i++)
    {
        printf("garde %i= %i\n",i+1,*ptr);
        ptr++;
    }
}
/*void SwapByAddress(int*a, int*b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}*/
