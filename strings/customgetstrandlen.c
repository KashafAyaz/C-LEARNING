#include <stdio.h>
void getstr(char str1[]);
int mystrlen(char str2[]);
int main(){
char str[50];
printf("enter a string: ");
getstr(str);
printf("string entered:%s\n",str);
printf("length of string:%d",mystrlen(str));
return 0;
}
void getstr(char str1[]){
int i =0;
do{
    scanf("%c",&str1[i]);
}
while(str1[i++]!='\n');
str1[i-1]='\0';
}
int mystrlen(char str2[]){
int count=0;
while(str2[count] != '\0'){
count ++;
}
return count;
}