#include<stdio.h>
int main(){
int paise;float a,b;
printf("enter the amount of paise:");
scanf("%d",&paise);
a=paise/100;
b=paise%100;
printf("\nthe amount is %f rupees and %f paise\n",a,b);










return 0;
}
