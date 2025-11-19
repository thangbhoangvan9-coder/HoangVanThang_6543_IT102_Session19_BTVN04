#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            count++;
        }
    }
    return count;
}

int main(){
	int n, x;
	printf("nhap so phan tu: ");
	scanf("%d", &n);
	
	int arr[n];
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	
	printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

	
	int ketqua = countValue(arr, n, x);
	
	printf("so lan lap lai cua %d la %d", x, ketqua);
}


