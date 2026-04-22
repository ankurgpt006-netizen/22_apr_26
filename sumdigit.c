#include<stdio.h>
int main()
{
    int sum=0, arr[10];
    printf("Enter 10 numbers:");
    for(int i=0;i<10;i++)    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<10;i++)    {
        sum=sum+arr[i];
    }
    printf("%d",sum);
    return 0;


}