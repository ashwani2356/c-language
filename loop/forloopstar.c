#include<stdio.h>
void sumOfALLNumber(int num){
int sum=0;
    for(int i=1;i<=num;i++){
        sum=sum+i;
    }
    printf("sum=%d",sum);
}
int main(){
 sumOfALLNumber(3);  

    return 0;
} 

