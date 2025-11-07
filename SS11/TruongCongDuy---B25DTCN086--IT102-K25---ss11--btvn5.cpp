#include <stdio.h>
#include <string.h>

int main() {
    char arr[][50] = {"apple", "banana", "cherry", "mango", "orange"};
    int size = sizeof(arr) / sizeof(arr[0]);
    char search[50];
    int i, found = 0;
    printf("Nhap chuoi ban muon tim: ");
    scanf("%s", search);
    for (i = 0; i < size; i++) {
        if (strcmp(arr[i], search) == 0) { 
            found = 1;
            printf("Chuoi '%s' duoc tim thay tai vi tri %d.\n", search, i);
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay chuoi '%s' trong mang.\n", search);
    }

    return 0;
}

