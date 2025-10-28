#include <stdio.h>

int main(){
	float tieuthu, giatien;
	float tongtien;
	float bac1, bac2, bac3, bac4; 
	
	printf("Nhap so nuoc tieu thu: ");
	scanf("%f", &tieuthu);
	
	if(tieuthu <= 10){
		tongtien = tieuthu * 6.000;
	}
	else if(tieuthu <= 20){
	    tongtien = 10 * 6.000 + (tieuthu - 10) * 7.000;
	}
	else if(tieuthu <= 30){
	    tongtien = 10 * 6.000 + 10 * 7.000 + (tieuthu - 20) * 8.500;
	}
	else{
		tongtien = 10 * 6.000 + 10 * 7.000 + 10 * 8.500 + (tieuthu - 30) * 10.000;
	}
	printf("Tong tien : %.3f", tongtien);
	
	return 0;
}
