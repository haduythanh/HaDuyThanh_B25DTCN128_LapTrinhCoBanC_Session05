#include <stdio.h>

int main (){
	float hesoluong;
	int songaycong;
	int chucvu;
	float luong;
	
	printf("\n---------DanhSachChucVu------\n");
	printf("|1.Chuc vu Nhan Vien        |\n");
	printf("|2.Chuc vu To Truong        |\n");
	printf("|3.Chuc vu Quan Ly          |\n");
	printf("-----------------------------\n");
	printf("\n=============================\n");
	
	printf("Nhap he so luong: ");
	scanf("%f", &hesoluong);
	
	printf("Nhap so ngay cong: ");
	scanf("%d", &songaycong);
	
	printf("Nhap chuc vu: ");
	scanf("%d", &chucvu);
	
	printf("\n=============================\n");
	
	switch (chucvu){
		case 1:
			luong = songaycong * 160000 * hesoluong + 500000;
			if (songaycong > 26){
				printf("So luong cua Nhan Vien la : %f", luong + 200000);
			}
			else {
				printf("So luong cua Nhan Vien la : %f", luong);
			}
			break;
		case 2:
			luong = songaycong * 160000 * hesoluong + 1000000;
			if (songaycong > 26){
				printf("So luong cua To Truong la : %f", luong + 200000);
			}
			else {
				printf("So luong cua To Truong la : %f", luong);
			}
			break;
		case 3:
			luong = songaycong * 160000 * hesoluong + 2000000;
			if (songaycong > 26){
				printf("So luong cua Quan Ly la : %f", luong + 200000);
			}
			else {
				printf("So luong cua Quan Ly la : %f", luong);
			}
			break;
		default:
			printf("Loi chon case");
	}
	return 0;
}
