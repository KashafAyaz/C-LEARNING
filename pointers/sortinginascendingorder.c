#include<stdio.h>
#define SIZE 10
void input(int list[]);
void sort(int list[]);
void print(int list[]);
int main(){
int list[SIZE];
input(list);
sort(list);
print(list);
return 0;
}
void input(int list[]){
for(int i=0;i<SIZE;i++){
printf("enter %d: ",i+1);
scanf("%d",&list[i]);
}
}
void sort(int list[]){
int temp;
for(int out=0;out<SIZE-1;out++){
for(int in=out+1;in<SIZE;in++){
if(list[out]>list[in]){
temp=list[out];
list[out]=list[in];
list[in]=temp;
}
}
}
}
void print(int list[]){
printf("sorted list in ascending order: ");
for(int i=0;i<SIZE;i++){
printf("%d ",list[i]);
}
printf("\n");
}