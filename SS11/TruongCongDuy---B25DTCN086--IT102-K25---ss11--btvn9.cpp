#include <stdio.h>

int main() {
    int arr[] = {5, 2, 8, 2, 5, 3, 8, 9, 3};
    int size = sizeof(arr) / sizeof(arr[0]);
    int i, j, k;

    printf("Mang ban dau:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                for (k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;  
                j--;     
            }
        }
    }

    printf("\n\nMang sau khi loai bo trung lap:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}

