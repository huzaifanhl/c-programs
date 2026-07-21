#include<stdio.h>
int main(){
int h1,h2,m1,m2,s1,s2;
int h,m,s;
printf("enter the time in hh:mm:ss format:");
scanf("%d:%d:%d",&h1,&m1,&s1);
printf("enter the time in hh:mm:ss format:");
scanf("%d:%d:%d",&h2,&m2,&s2);
s=s1+s2;
m=s/60;
s=s%60;

m=m1+m2;
h=m/60;
m=m%60;

h=h1+h2+h;
printf("the time after addition is %d:%d:%d\n",h,m,s);
return 0;
}
