#include<stdio.h>
int main(){
float fahrenheit;
float centigrate;
printf("enter the temperature in fahrenheit");
scanf("%f",&fahrenheit);
centigrate=(fahrenheit-32.0)*5.0/9.0;
printf("\nthe temperature in centigrate is:%f\n",centigrate);




return 0;
}
