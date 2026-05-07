#include <stdio.h>
int main() {
    int n, i;
    int evenSum = 0, evenCount = 0;
    int oddSum = 0, oddCount = 0;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]); 
        if(arr[i] % 2 == 0) {
            evenSum += arr[i];
            evenCount++;
        } else {
            oddSum += arr[i];
            oddCount++;
        }
    }
    if(evenCount > 0) {
        printf("Average of even numbers: %.2f\n", (float)evenSum / evenCount);
    } else {
        printf("No even numbers in the array.\n");
    }
    if(oddCount > 0) {
        printf("Average of odd numbers: %.2f\n", (float)oddSum / oddCount);
    } else {
        printf("No odd numbers in the array.\n");
    } 
    return 0;
}
