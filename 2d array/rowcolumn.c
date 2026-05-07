#include<stdio.h>
int main(){
    int row,column;
    printf("row :");
    scanf("%d",&row);
    printf("column :");
    scanf("%d",&column);
int arr[row][column];
printf("enter your elements :\n"); 
for(int i=0;i<row;i++){
    for(int j=0;j<column;j++){ 
        scanf("%d",&arr[i][j]);
    }
}
printf("array elements :\n");
for(int i=0;i<row;i++){
    for(int j=0;j<column;j++){ 
        printf("%d ",arr[i][j]); 
    }
    printf("\n");
}
    return 0;
}