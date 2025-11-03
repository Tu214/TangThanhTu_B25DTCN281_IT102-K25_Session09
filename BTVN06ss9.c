#include<stdio.h>

int main(){
	
	int n,arr[100],x,found=0;
	
	do{
		printf("so phan tu cua mang:");
		scanf("%d",&n);
		if(n<=0 || n>=100){
			printf("vui long nhap lai");
		}
	}while(n<=0 || n>=100);
	
	
	for(int i=0 ; i<n ; i++){
		printf("nhap phan tu arr[%d]:",i);
		scanf("%d", &arr[i]);
	}
	
	printf("nhap gia tri can tim:");
	scanf("%d", &x);
	
	printf("cac vi tri cua gia tri %d trong mang la:",x);
	
    for(int i=0 ; i<n ; i++){
    	if(arr[i]==x){
    		printf("%3d", i);
    		found=1;
		}
	}
	if(!found){
		printf("khong co");
	}
	return 0;
}
