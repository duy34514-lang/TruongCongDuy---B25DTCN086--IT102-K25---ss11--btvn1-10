#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 9, 2, 4, 7, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    int maxCount = 0;
    int mostFrequent;
    
    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFrequent);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

