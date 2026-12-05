#include<stdio.h>
void swap(int a,int b);
void pswap(int* a,int* b);
int main(){
int x=5;
int y=9;
printf("before swapping:\na=%d and b=%d\n",x,y);
swap(x,y);
printf("after swapping:\na=%d and b=%d\n",x,y);
pswap(&x,&y);
printf("after swapping:\na=%d and b=%d",x,y);
return 0;
}
void swap(int a,int b){
int temp;
temp=a;
a=b;
b=temp;
}
void pswap(int* a,int* b){
int temp;
temp=*a;
*a=*b;
*b=temp;
}