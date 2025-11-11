#include<stdio.h>
int nhapPhanTu(int arr[],int n){	
	for(int i=0;i<n;i++){
		printf(" arr[%d] ",i) ;
		scanf("%d",&arr[i] );
	}
	printf("\nMang vua nhap la : ");
	for(int i =0 ;i<n;i++){
		printf("%d  ",arr[i] );
	}	
	return nhapPhanTu;
}

int main(){
	int arr[100];
	int n;
	printf("\nHay nhap so phan tu mang : ");
	scanf("%d",&n);	
	
	nhapPhanTu(arr[100],n);
	
	return 0; 
}


