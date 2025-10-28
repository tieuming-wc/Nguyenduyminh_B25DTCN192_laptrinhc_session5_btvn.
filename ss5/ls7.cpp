#include <stdio.h>
int main(){
	char kitu;
	
	printf("Nhap vao 1 ki tu duy nhat: ");
	scanf("%c",&kitu);
	
	if(kitu >=65 && kitu <=90){
		printf("Ki tu %c, viet o chu thuong: %c",kitu,kitu+32);
	}else if(kitu>=97 && kitu<=122){
		printf("Ki tu %c, viet o chu hoa: %c",kitu,kitu-32);
	}else{
		printf("Khong phai chu cai");
	}
	
	return 0; 
}
