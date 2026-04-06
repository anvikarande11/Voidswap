#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b){
int temp;
temp=*a;
*a=*b;
*b=temp;
}
int main()
{
    int x,y;
    printf("Enter value of two nums:  ");
    scanf("%d%d",&x,&y);
    printf("Values before swapping:x=%d,y=%d\n\n",x,y);
    swap(&x,&y);
    printf("Values after swapping: x=%d,y=%d",x,y);


    return 0;
}
