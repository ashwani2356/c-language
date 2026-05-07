#include<stdio.h>
int main(){
    int sum=0;
int arr[2][3]={1,2,3,4,5,6};
printf("array elements:\n");
for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        sum=sum+arr[i][j];
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
for(int i=0;i<2;i++){
    int rowSum=0;
    for(int j=0;j<3;j++){
        rowSum=rowSum+arr[i][j];
    }printf("row %d=%d\n",i+1,rowSum);
}
    return 0;
} 