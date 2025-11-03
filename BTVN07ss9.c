#include<stdio.h>

int main(){
	
	int n,arr[100],i,j,temp;
	
	do{
		printf("nhap so phan tu cua mang:");
		scanf("%d",&n);
		if(n<=0||n>100){
			printf("so pha tu khong hop le!");
		}
	}while(n<=0||n>100);
	
	for(int i=0 ; i<n ;i++){
		printf("nhap phan tu arr[%d]:", i);
		scanf("%d",&arr[i]);
	}
	
    i=0;
	j=n-1; 
	while(i<j){
		temp=arr[i];
		arr[i]=arr[j];
		arr[j]=temp;
		i++;
		j--;
	}
	
	printf("mang sau khi dao nguoc:");
	for(int i=0 ; i<n ;i++){
		printf("%3d", arr[i]);
	}
	return 0;
}
