#include<stdio.h>
int main(){
int meter;int km,m;

printf("enter the distance in meter:");
scanf("%d",&meter);
km=meter/1000;
m=meter%1000;
printf("%d meter= %d km and %d m\n",meter,km,m);



return 0;
}
