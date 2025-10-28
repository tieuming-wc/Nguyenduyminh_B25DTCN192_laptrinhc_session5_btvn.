#include <stdio.h>
int main(){
	float a,b;
	char toantu;
	
	printf("Nhap vao 2 so thuc a,b");
	printf("\na= ");
	scanf("%f",&a);
	printf("b= ");
	scanf("%f",&b);
	fflush(stdin);
	printf("Nhap vao mot toan tu(+, -, *, /): ");
	scanf("%c",&toantu);
	
	switch(toantu){
		case '+' :
			printf("a + b = %.2f ", a+b);
			break;
		case '-':
			printf("a - b = %.2f",a-b);
			break;
		case '*':
			printf("a * b = %.2f",a*b);
		case '/':
			if(b==0){
				printf("Loi: Khong the chia cho 0");
			}else{
				printf(" a / b = %.2f",a/b);
			}
			break;
		default:
			printf("Toan tu khong hop le ");
	}
	
	return 0;
}
