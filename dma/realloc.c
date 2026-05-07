#include<stdio.h>
#include<stdlib.h>
int main(){
int *arr=(int*)malloc(5*sizeof(int));
for(int i=0;i<3;i++){
    arr[i]=i+2;
}
for(int i=0;i<5;i++){
    printf("%d  ",arr[i]);
}
arr=(int*)realloc(arr,3*sizeof(int));
printf("\n");
for(int i=0;i<3;i++){
    printf("%d  ",arr[i]);
}




}