
#include<stdio.h>
int input(){
    int num;
    printf("enter your number:");
    scanf("%d",&num);
}
void output(int num){
printf("num=%d\n",num);
}
int main(){
int a=input();
output(a);

int b=input();
output(b);

    return 0;
}