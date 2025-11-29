#include <stdio.h>
int main() {
    int arr[5]; 
    for (int i = 0; i < 5; i++) {
        printf("Enter the element of the array: ");
        scanf("%d", &arr[i]);
    }
    int left = 0, right = 4;
    while (left <= right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
    printf("The reversed array is: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}