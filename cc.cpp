#include<stdio.h>
int main(){
	float a;
	printf("nhap vao so thuc");
	scanf("%f", &a);
// dieu kien 	
	if(a<=6){
		printf("mien phi");
	}else if(a>=8 &&a<=18){
		printf("so tien phai tra:%f vnd", 20000*0.5);
	}else if(a>=19 &&a<=60){
		printf("so tien phai tra:%d vnd", 20000);
	}else if(a>=60){
		printf("so tien phai tra:%d vnd", 20000*0.7);
	}
}

