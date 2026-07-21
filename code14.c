#include<stdio.h>
int main(){
int a,b,c,d,e;float avg;
printf("enter the marks of 5 subjects out of 100:");
scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
avg=(a+b+c+d+e)/5;
printf("the average marks of the student is %f\n",avg);



return 0;
}
