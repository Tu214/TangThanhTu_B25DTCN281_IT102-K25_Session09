#include<stdio.h>

int main(){
	
	int n,arr[100],even=0,odd=0;
	
	do{
		printf("nhap so phan tu cua mang:");
    	scanf("%d", &n);
		if(n<=0 || n>=100){
			printf("loi vui long nhap lai");
		}
	}while(n<=0 || n>=100);
	
	for(int i=0 ; i<n ; i++){
		printf("phan tu arr[%d]:", i);
		scanf("%d", &arr[i]);
	}
	
	printf("cac so chan trong mang la:");
	for(int i=0 ; i<n ; i++){
		if(arr[i] % 2 == 0){
			printf("%3d", arr[i]);
			even++;
		}
	}
	printf("\n");
	
	printf("cac so le trong mang la:");
	for(int i=0 ; i<n ; i++){
	if(arr[i] % 2 != 0){
		printf("%3d", arr[i]);
		odd++;
		}
	}
	printf("\n");
	printf("tong so chan: %d\n", even);
	printf("tong so le: %d\n", odd);
	return 0;
}
