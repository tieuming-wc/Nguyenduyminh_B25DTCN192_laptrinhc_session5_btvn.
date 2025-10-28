#include <stdio.h>
int main(){
	float a;
	
	printf("Nhap diem trung binh: ");
	scanf("%f",&a);
	
	if(a<0 || a>10){
		printf("Ban nhap sai dinh dang");
	}else{
		if(a>=8){
	        printf("Hoc luc gioi");
	    }else if(a>=6.5){
	   	    printf("Hoc luc kha");
	    }else if(a>=5){
	    	printf("Hoc luc trung binh");
	    }else{
		    printf("Hoc luc yeu");
	}
	}
	
	
	return 0;
}
