#include<stdio.h>
int main(){
char arr[5];
printf("enter your characters :\n");
for(int i=0;i<5;i++){
    scanf(" %c",&arr[i]);
}printf("reverse characters: ");
for(int i=5-1;i>=0;i--){
    printf("%c ",arr[i]);
} 

    return 0;
}

 