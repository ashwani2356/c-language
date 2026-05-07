#include <stdio.h>
int main() {
    int size1, size2;
    printf("Enter size1: ");
    scanf("%d", &size1);
    int arr[size1];
    printf("Enter 1st array (%d elements):\n", size1);
    for (int i = 0; i < size1; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter size2: ");
    scanf("%d", &size2);
    int brr[size2];
    printf("Enter 2nd array (%d elements):\n", size2);
    for (int i = 0; i < size2; i++) {
        scanf("%d", &brr[i]);
    }
    int merged[size1 + size2];
    for (int i = 0; i < size1; i++) {  
        merged[i] = arr[i];
    }
    for (int j = 0; j < size2; j++) {
        merged[size1 + j] = brr[j];
    }
    printf("Merged array is:\n");
    for (int i = 0; i < size1 + size2; i++) {
        printf("%d ", merged[i]);
    }
    return 0;
}
