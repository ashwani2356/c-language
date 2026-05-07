#include <stdio.h>
int main(){
    int n,i;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    for(i=0;i<n;i++){
        int temp;
        printf("Enter element(only 0 or 1 allowed): ");
        scanf("%d", &temp);
        while(temp!=0 && temp!=1){
            printf("Invalid input! Please enter only 0 or 1: ");
            scanf("%d", &temp);
        } 
        arr[i]=temp;
    }
    printf("The array is: ");
    for(i=0; i<n;i++){
        printf("%d ", arr[i]);
    }
    return 0;
} 
