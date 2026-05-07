#include<stdio.h>
#include<stdlib.h>
int main(){
int row=3, cols=3;
int **arr=(int**)malloc(row*sizeof(int*));
for(int i=0;i<3;i++){
    arr[i]=(int*)malloc(cols*sizeof(int));
}
for(int i=0;i<row;i++){
    for(int j=0;j<cols;j++){
        arr[i][j]=i+j+1;
    }
}
for(int i=0;i<row;i++){
    for(int j=0;j<cols;j++){
        printf("%d  ",arr[i][j]);
    }
    printf("\n");
}

return 0;
}