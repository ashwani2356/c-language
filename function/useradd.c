#include<stdio.h>
int input(){
    int a,b;
    printf("enter your numbers:");
    scanf("%d%d",&a,&b);
    return a+b;
}

int main(){
int a=input();
printf("add=%d",a);



    return 0;
}