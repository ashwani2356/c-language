#include<stdio.h>
int main(){
int s=10;
char str[s];
printf("enter your char: ");
for(int i=0;i<s;i++){
    scanf(" %c",&str[i]);
}
printf("char elements :");
for (int i=0;i<s;i++){
    printf("%c",str[i]);
}
    return 0;
}