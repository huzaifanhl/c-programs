#include<stdio.h>
int main(){
int seconds;int a,b,c;int remainder;

printf("enter the time in seconds:");
scanf("%d",&seconds);

a=seconds/3600;
remainder=seconds%3600;
b=remainder/60;
c=remainder%60;
printf("\nthe time is %d hours %d minutes %d seconds\n",a,b,c);




return 0;
}
