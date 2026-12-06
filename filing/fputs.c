#include<stdio.h>
#include<stdlib.h>
int main(){
FILE *fp;
char str[80];
int no=1;
fp=fopen("StringIO.txt","w");
if(fp==NULL){
printf("error in accessing file\n");
exit(0);
}
printf("enter empty string to stop:\n");
printf("enter subject %d: ",no);
while((fgets(str,80,stdin))!='\n' && str[0]!='\n'){
fputs(str,fp);
no++;
printf("enter subject %d:",no);
}
fclose(fp);
return 0;
}