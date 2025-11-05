#include <stdio.h>

int main() {
    int n, i, j, temp, x, left, right, mid;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("\nMang sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("\nNhap phan tu can tim: ");
    scanf("%d", &x);
    
    left = 0;
    right = n - 1;
    int found = 0; 
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == x) {
            found = 1;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found)
        printf("Phan tu %d duoc tim thay tai vi tri thu %d \n", x, mid);
    else
        printf("Khong tim thay phan tu %d trong mang\n", x);

    return 0;
}
