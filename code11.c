#include<stdio.h>
#include<math.h>
int main(){
float s;float area;

int a,b,c;
printf("enter the three sides of triangle:");
scanf("%d %d %d",&a,&b,&c);
s=(a+b+c)/2.0;
printf("the semi perimeter is %f\n",s);
area=sqrt(s*(s-a)*(s-b)*(s-c));
printf("the area of the triangle with sides %d,%d and %d is %f\n",a,b,c,area);




return 0;
}
