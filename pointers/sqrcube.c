#include<stdio.h>
void sqrcube(int num,long* psqr,long* pcube);
int main(){
int n=5;
long sqr,cube;
sqrcube(n,&sqr,&cube);
printf("x=%d\n",n);
printf("square=%ld\n",sqr);
printf("cube=%ld\n",cube);
return 0;
}
void sqrcube(int num,long* psqr,long* pcube){
*psqr=num*num;
*pcube=num*num*num;
}