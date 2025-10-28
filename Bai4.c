#include <stdio.h>

int main (){
	float a, c;
//	float b;
	printf("So tien: ");
	scanf("%f", &a);
	
//	printf("Thue suat: ");
//	scanf("%f", &b);
	
//	c = a * (b / 100);
	if (a <= 5){
		c = a * (5.0 / 100);
		printf("Thue thu nhap phai dong la: %.2f", c);
	}
	else if(a <= 10){
		c = a * (10.0 / 100);
		printf("Thue thu nhap phai dong la: %.2f", c);
	}
	else {
		c = a * (15.0 / 100);
		printf("Thue thu nhap phai dong la: %.2f", c);
	}
	return 0;
}
