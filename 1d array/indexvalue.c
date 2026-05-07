#include <stdio.h>
int main() {
    int n, i, index;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the index number to print the value: ");
    scanf("%d", &index);
    if(index >= 0 && index < n) {
        printf("Value at index %d is: %d\n", index, arr[index]);
    } else {
        printf("Invalid index! Please enter a number between 0 and %d.\n", n-1);
    }  
    return 0;
}
