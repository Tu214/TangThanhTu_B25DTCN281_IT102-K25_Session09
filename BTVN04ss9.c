#include<stdio.h>

int main(){
	
	int n, arr[100], sum=0;
	float average;
	
	do{
	printf("nhap so phan tu cua mang:");
	scanf("%d", &n);	
	if(n<=0 || n>100){
		printf("so phan tu khong hop le !");
    	}	
	}while(n<=0 || n>100);

	for(int i=0 ; i<n ; i++){
		printf("phan tu arr[%d]:", i);
		scanf("%d", &arr[i]);
		sum+=arr[i];
	}

	average= sum/n;
	printf("gia tri trung binh cua cac phan tu la: %.2f",	average);
	
	return 0;
}
