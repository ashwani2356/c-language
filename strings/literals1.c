#include<stdio.h>
int main(){
int f=20;
printf("name :");
char str[f];
scanf("%s",str);
for(int i=0;str[i];i++){
printf("%c",str[i]);
}

    return 0;
}