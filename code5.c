#include<stdio.h>
int main(){
int a,b,c;
printf("a:");
scanf("%d",&a);
printf("b:");
scanf("%d",&b);
c=a;a=b;b=c;
printf("\nafter swapping a=%d and b=%d\n",a,b);





return 0;
}
