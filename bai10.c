#include <stdio.h>

int main (){
	float dientieuthu;
	int menu;
	
	printf("\n-------DanhSachTienDien-----\n");
	printf("|1.Ho gia dinh               |\n");
	printf("|2.Ho kinh doanh             |\n");
	printf("|3.Ho san xuat               |\n");
	printf("------------------------------\n");
	printf("\n=============================\n");
	
	printf("Chon danh sach ho: ");
	scanf("%d", &menu);

	printf("Nhap so dien tieu thu trong thang: ");
	scanf("%f", &dientieuthu);
	
	switch(menu){
		float tiendien;
		case 1:
			if(dientieuthu >= 0 && dientieuthu <= 50 ){
				tiendien = dientieuthu * 1500 + (dientieuthu * 1500) * 5/100;
				printf("Tien dien tieu thu bac 1 cua ho gia dinh la: %.0f VND", tiendien);
			}
			else if(dientieuthu <= 100){
				tiendien = dientieuthu * 2000 + (dientieuthu * 2000) * 5/100;
				printf("Tien dien tieu thu bac 2 cua ho gia dinh la: %.0f VND", tiendien);
			}
			else if(dientieuthu <=200){
				tiendien = dientieuthu * 2500 + (dientieuthu * 2500)* 5/100;
				printf("Tien dien tieu thu bac 3 cua ho gia dinh la: %.0f VND", tiendien);
			}
			else{
				tiendien = dientieuthu * 3000 + (dientieuthu * 3000)* 5/100;
				printf("Tien dien tieu thu bac 4 cua ho gia dinh la: %.0f VND", tiendien);
			}
			break;
		case 2:
			if(dientieuthu >= 0 && dientieuthu <=50 ){
				tiendien = dientieuthu * 1500 + (dientieuthu * 1500)* 10/100;
				printf("Tien dien tieu thu bac 1 cua ho gia dinh la: %.0f VND", tiendien);
			}
			else if(dientieuthu <= 100){
				tiendien = dientieuthu * 2000 + (dientieuthu * 2000)* 10/100;
				printf("Tien dien tieu thu bac 2 cua ho gia dinh la: %.0f VND", tiendien);
			}
			else if(dientieuthu <=200){
				tiendien = dientieuthu * 2500 + (dientieuthu * 2500)* 10/100;
				printf("Tien dien tieu thu bac 3 cua ho gia dinh la: %.0f VND", tiendien);
			}
			else{
				tiendien = dientieuthu * 3000 + (dientieuthu * 3000)* 10/100;
				printf("Tien dien tieu thu bac 4 cua ho gia dinh la: %.0f VND", tiendien);
			}
			break;
		case 3:
			if(dientieuthu >= 0 && dientieuthu <= 50 ){
				tiendien = dientieuthu * 1500 + (dientieuthu * 1500)* 8/100;
				printf("Tien dien tieu thu bac 1 cua ho gia dinh la: %.0f", tiendien);
			}
			else if(dientieuthu <= 100){
				tiendien = dientieuthu * 2000 + (dientieuthu * 2000)* 8/100;
				printf("Tien dien tieu thu bac 2 cua ho gia dinh la: %.0f", tiendien);
			}
			else if(dientieuthu <=200){
				tiendien = dientieuthu * 2500 + (dientieuthu * 2500)* 8/100;
				printf("Tien dien tieu thu bac 3 cua ho gia dinh la: %.0f", tiendien);
			}
			else{
				tiendien = dientieuthu * 3000 + (dientieuthu * 3000)* 8/100;
				printf("Tien dien tieu thu bac 4 cua ho gia dinh la: %.0f", tiendien);
			}
			break;
		default:
		printf("loi chon case");
	}
	return 0;
}

