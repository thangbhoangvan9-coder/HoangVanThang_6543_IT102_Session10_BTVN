#include <stdio.h>

int main(){
	int n, x, i;
	int found = 0;
	
	printf("nhap so tu nhien :");
	scanf("%d", &n);
	
	int arr[n];
	
	for(i = 0; i < n; i++){
		printf("cac phan tu trong mng la %d :", i);
		scanf("%d", &arr[i]);
	}
	
	printf("nhap so nguyen can tim: ");
	scanf("%d", &x);
	
	for(i = 0; i < n; i++){
		if(arr[i] == x){
		   printf("tin thay so %d tai %d\n", x, i);
		   found = 1;
		   break;
		}
	}
	
	if(!found){
		printf("khong tim thay so :");
	}
}