#include <stdio.h>

int main(){
	int a, c;
	int b = 20000;
	
	printf("Nhap tuoi: ");
	scanf("%d", &a);
	
	if (a <= 6){
		c = 0;
		printf("So tien ve %d VND", c);
	} else if(a <= 18){
		c = b * 50 / 100;
		printf("So tien ve %d VND", c);
	} else if (a >= 19 && a <= 60){
		c = b;
		printf("So tien ve %d VND", c);
	} else {
		c = b * 70/100;
		printf("So tien ve %d VND", c);
	}
	return 0;
}
