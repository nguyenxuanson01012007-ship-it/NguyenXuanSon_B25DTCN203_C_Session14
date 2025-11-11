#include<stdio.h>
int sum(int a,int b){
	return a + b;
}
int main (){
	int a,b,tinhtong;
	
	printf("Hay nhap so thu nhat : ");
	scanf("%d",&a);
	
	printf("Hay nhap so thu hai : ");
	scanf("%d",&b);
	
	tinhtong=sum(a,b);
	printf("Tong vua nhap la : %d",tinhtong);
}


