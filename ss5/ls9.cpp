#include <stdio.h>
int main(){
	float hesoluong;
	int songaycong, chucvu;
	double luong, thuong, phucap;
	
	printf("He so luong: ");
	scanf("%f",&hesoluong);
	printf("So ngay cong: ");
	scanf("%d",&songaycong);
	printf("\n1.Nhan vien\n2.To truong\n3.Quan ly\n\tChuc vu(1->3):");
	scanf("%d",&chucvu);
	
	if(hesoluong<0 || chucvu>3|| chucvu<0){
		printf("Ban nhap sai dinh dang");
	}else{
		switch(chucvu){
			case 1:
				phucap=500000;
				luong= songaycong* 160000* hesoluong + phucap+ thuong;
				printf("Luong cua ban la: %.0lf",luong);
				break;
			case 2:
				phucap=1000000;
				luong= songaycong* 160000* hesoluong + phucap+ thuong;
				printf("Luong cua ban la: %.0lf",luong);
				break;
			case 3:
				phucap=2000000;
				luong= songaycong* 160000* hesoluong + phucap+ thuong;
				printf("Luong cua ban la: %.0lf",luong);
				break;
		}
	}
	
	return 0;
}
