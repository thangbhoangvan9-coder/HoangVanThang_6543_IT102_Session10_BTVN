#include <stdio.h>

int main(){
	int n, x, count;
	printf("nhap so mang :");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i = 0; i < n; i++){
		printf("ca so trong mang la %d :", i);
		scanf("%d", &arr[i]);
	}
	
	printf("nhap so can tim : ", x);
	scanf("%d", &x);
	
	for(int i = 0; i < n; i++){
		if(arr[i] == x){
			count++;
		}
	}
	
	 if (count > 0) {
        printf("so %d xuat hien %d lan trong mang\n", x, count);
    } else {
        printf("khong tim thay so %d trong mang\n", x);
    }
	
	
}