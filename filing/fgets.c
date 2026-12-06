#include<stdio.h>
#include<stdlib.h>
int main(){
FILE *fp;
char str[80];
fp=fopen("StringIO.txt","r");
if(fp==NULL){
printf("error in accessing file");
exit(0);
}
while((fgets(str,80,fp))!=NULL){
printf("%s",str);
}
fclose(fp);
return 0;
}