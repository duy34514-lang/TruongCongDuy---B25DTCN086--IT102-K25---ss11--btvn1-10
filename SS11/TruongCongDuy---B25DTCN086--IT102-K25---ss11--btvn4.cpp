#include <stdio.h>

int main() {
    int array[] = {5, 2, 9, 1, 6, 3}; 
    int size = sizeof(array) / sizeof(array[0]);
    int i, j, temp;

    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }

    printf("Mang sau khi sap xep tang dan la:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}

