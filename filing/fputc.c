#include<stdio.h>
#include<stdlib.h>
int main(){
FILE *fp;
int ch;
fp=fopen("file1.txt","w");
if(fp==NULL){
printf("error in creating a file\n");
exit(0);
}
printf("enter a sentence (press enter to stop):");
while((ch=getchar())!='\n' && ch!=EOF)
fputc(ch,fp);
fclose(fp);
return 0;
}