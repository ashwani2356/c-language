#include<stdio.h>
int main(){
int arr[5];
printf("enter your numbers :\n");
for(int i=0;i<5;i++){
    scanf("%d",&arr[i]);
}printf("arrray elements: ");
for(int i=0;i<5;i++){
    printf("%d ",arr[i]);
}
    return 0;
}

