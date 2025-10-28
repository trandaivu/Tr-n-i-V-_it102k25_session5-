#include <stdio.h>

int main (){
	float hesoluong , luong , phucap , thuong =0 ;
	int ngaycong , chucvu ;
	printf (" nhap he so luong :");
	scanf("%f",&hesoluong);
	printf ("ngap ngay cong ");
	scanf("%d",&ngaycong);
	printf("nhap chuc vu :");
	scanf("%d",&chucvu);
	
	switch (chucvu){
		case 1:
            phucap = 500000;
            break;
        case 2:
            phucap = 1000000;
            break;
        case 3:
            phucap = 2000000;
            break;
        default:
            printf("Loi: Chuc vu khong hop le!\n");
}
	
	
if (ngaycong>26){
	thuong = (ngaycong-26)*200000;
}
luong = ngaycong * 160000 * hesoluong + phucap + thuong;

printf("he so luong %.2f\n",hesoluong);
printf("ngay cong %d\n",ngaycong);
printf("phu cap %.0f",phucap);
printf("thuong %.0f\n",thuong);
printf("Tong luong: %.0f VND\n",luong);
   
   return 0;    
}
