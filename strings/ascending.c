#include<stdio.h>
int main(){
char arr[5];
int i, j;
char temp;
printf("enter array elements: ");
for(i=0;i<5;i++){
    scanf(" %c",&arr[i]);
}
for(i=0;i<5;i++){
    for(j=i+1;j<5;j++){
        if(arr[i]>arr[j]){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
}
printf("array elements: ");
for(i=0;i<5;i++){
    printf("%c ",arr[i]);
}
    return 0;
}