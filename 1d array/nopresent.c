#include <stdio.h>
int main(){
    int size, i, num;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter %d elements:\n",size);
    for(i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number to search: ");
    scanf("%d", &num);
int flag=-1;
    for(i = 0; i < size; i++){
        if(arr[i] == num){
            flag=i;
        }
    }
    if(flag==-1){
        printf("element is not present");
    }
    else{
        printf("present");
    }      
    return 0;
}
