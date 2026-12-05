#include<stdio.h>
void mystrcat(char str1[],char str2[]);
int main(){
char str1[20]="abc";
char str2[20]="xyz";
mystrcat(str1,str2);
printf("concentated string:%s",str1);
return 0;
}
void mystrcat(char str1[],char str2[]){
int index1=0; 
int index2=0;
while(str1[index1]!='\0'){
index1++;
}
while(str2[index2]!='\0'){
str1[index1++]=str2[index2++];
}
str1[index1]='\0';
}