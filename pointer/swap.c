#include<stdio.h>
int main(){
int arr[5]={11,22,2,5,4};
int *ptr=&arr[0];
for(int i=0;i<5;i++){
    printf("%d ",*ptr+1); 
}
    return 0;
}