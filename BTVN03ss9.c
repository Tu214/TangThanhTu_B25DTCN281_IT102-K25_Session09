#include<stdio.h>

int main(){
	
	int n, arr[100];
	
	printf("so phan tu cua mang:");
	scanf("%d", &n);
	
	if(n<=0 || n>100){
		printf("so phan tu khong hop le");
		return 1;
    }
    
    for(int i=0 ; i < n ; i++){
    	printf("phan tu thu %d:", i);
    	scanf("%d", &arr[i]);
	}
	printf("cac phan tu trong mang:");
	for(int i=0 ; i < n ; i++){
		printf("%3d", arr[i]);
		
	}
	return 0;
}
