#include<stdio.h>
void nhapPhanTu(int arr[],int n);
int timmax(int arr[],int n);
int main(){
	int arr[100];
	int n;
	
	printf("Hay nhap so phan cua mang : ");
	scanf("%d",&n);
	
	nhapPhanTu(arr,n);

	int kq=timmax(arr,n);
	printf("\nPhan tu lon nhat trong mang : %d",kq);
	
}
void nhapPhanTu(int arr[],int n){
	for(int i=0;i<n;i++){
		printf("arr[%d] ",i);
		scanf("%d",&arr[i]);
	}
	printf("Mang vua nhap : ");
	for(int i =0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}
int timmax(int arr[],int n){
	int max=0;
		for(int i=0;i<n;i++){
			if(arr[i]>max){
			max=arr[i];
		}
	}
	return max;
}



