#include<stdio.h>
#include<stdlib.h>
int main(){
FILE*fp;
int ch;
fp=fopen("file1.txt","r");
if(fp==NULL){
printf("error in creating file\n");
exit (0);
}
while((ch=getc(fp))!=EOF)
printf("%c",ch);
fclose(fp);
return 0;
}