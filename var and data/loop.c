#include<stdio.h>
int main(){
int i=1;
for(i; i<=5;i++){
    if(i==3){
        continue;
    }
    printf("i=%i ",i);
}







    return 0;
}