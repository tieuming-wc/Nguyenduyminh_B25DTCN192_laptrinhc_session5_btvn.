#include <stdio.h>
int main(){
	double mucthunhap, tienthue;
	
	printf("Nhap vao muc thu nhap 1 thang: ");
	scanf("%lf",&mucthunhap);
	
	if(mucthunhap<=0){
		printf("Ban chua co thu nhap");
	}else{
		if(mucthunhap <= 5000000){
			tienthue = mucthunhap*5/100;
		}else if(mucthunhap<=10000000){
			tienthue = mucthunhap*10/100;
		}else{
			tienthue = mucthunhap*15/100;
		}
	}
	
	printf("\nThue thu nhap phai dong: %.0lf", tienthue);
	
	return 0;
}
