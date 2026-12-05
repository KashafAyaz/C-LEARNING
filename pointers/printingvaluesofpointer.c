#include<stdio.h>
int main(){
int a=45;
int *x=&a;
float b=23.12;
float *y=&b;
char c='a';
char *z=&c;
printf("%d\n",*x);
printf("%f\n",*y);
printf("%c\n",*z);
return 0;
}
