#include<stdio.h>

int main(){
int day=2;
printf("Enter day\n");
scanf("%d",&day);
switch (day)
{
case 1:printf("Day is 1\n");
    /* code */
    break;
    case 2:printf("Day is 2\n");
    break;

default: printf("Other day\n");
    break;
}
     return 0;
}