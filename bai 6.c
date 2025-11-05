#include <stdio.h>

int main(){
	int n, i, j, temp;
	printf("nhap so nguyen duong : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(i = 0; i < n; i++){
		printf("cac phan tu trong mang la %d :", i);
		scanf("%d", &arr[i]);
	}
	
	for(i = 0; i < n - 1; i++){
		for(j = 0; j < n - i - 1; j++){
			if(arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	
	printf("mang sau khi sap sep theo thu tu tang dan la: ");
	for(i = 0; i < n; i++){
		printf("%d ", arr[i]);
	}
}