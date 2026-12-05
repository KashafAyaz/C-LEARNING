#include<stdio.h>
void mystrrev(char str[]);
int main(){
char str[20]="APPLE";
printf("the reversed string is : ");
mystrrev(str);
return 0;
}
void mystrrev(char str[]){
int len =0;
while(str[len]!='\0'){
len++;
}
for(int i=len-1;i>=0;i--){
printf("%c",str[i]);
}
printf("\n");
}