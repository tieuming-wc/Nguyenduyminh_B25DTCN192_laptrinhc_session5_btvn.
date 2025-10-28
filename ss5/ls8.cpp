#include <stdio.h>
int main(){
	int nuoc, tiennuoc;
	
	printf("So met khoi nuoc thieu thu trong thang: ");
	scanf("%d",&nuoc);
	
	if(nuoc<0){
		printf("So nuoc tieu thu khong the am");
	}else{
		if(nuoc<=10){
			tiennuoc = nuoc*6000;
			printf("So tien phai tra la: %d VND",tiennuoc);
		}else if(nuoc<=20){
			tiennuoc= nuoc*6000 + nuoc*7000;
			printf("So tien phai tra la: %d VND",tiennuoc);
		}else if(nuoc<=30){
			tiennuoc= nuoc*6000 + nuoc*7000 + nuoc*8500;
			printf("So tien phai tra la: %d VND",tiennuoc);
		}else{
			tiennuoc= nuoc*6000 + nuoc*7000 + nuoc*8500 + nuoc*10000;
			printf("So tien phai tra la: %d VND",tiennuoc);
		}
	}
	
	return 0;
}
