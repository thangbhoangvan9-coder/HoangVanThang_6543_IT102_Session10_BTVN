#include <stdio.h>



int main() {
    int n;
    printf("Nhap so phan tu mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu (da sap xep tang dan):\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i);
        scanf("%d", &arr[i]);
    }

    int x;
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    
    
    int left = 0, right = n - 1;
    int result = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x) {
            result = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    
	
	if (result != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d\n", x, result);
    else
        printf("Khong tim thay\n");

    return 0;
}