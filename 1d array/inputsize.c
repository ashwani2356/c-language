#include<stdio.h>
int main(){
    int size,sum=0;
    printf("size: ");
    scanf("%d",&size);
 int arr[size];
printf("enter your numbers :\n");
for(int i=0;i<size;i++){
    scanf("%d",&arr[i]);
    sum=sum+arr[i];
}printf("arrray elements= %d",sum/size);

    return 0;
}