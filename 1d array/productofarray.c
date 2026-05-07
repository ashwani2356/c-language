#include<stdio.h>
int main(){
    int size;int product=1;
    printf("size: ");
    scanf("%d",&size);
int arr[size];
printf("enter your numbers:\n");
for(int i=0;i<size;i++){
    scanf("%d",&arr[i]);
    product=product*arr[i];  
}printf("product of arrray elements=%d",product);
    return 0;
} 