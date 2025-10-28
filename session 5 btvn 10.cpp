#include <stdio.h>

int main (){
	float sokwh, phuphi, tiendien , tienbac;
	int hotieudung;
	printf("so dien tieu thu trong thang :");
	scanf ("%f",&sokwh);
	printf("loai ho gia dinh ");
	scanf("%d",&hotieudung);
	
	

	if (sokwh<0){
		printf("khong hop le ");
		return 0;
		
	}
	if (sokwh>0&&sokwh<=50)
	tienbac = sokwh * 1500;
	else if (sokwh>50&&sokwh<=100)
	tienbac = sokwh * 2000;
	else if (sokwh>100&&sokwh<=200)
	tienbac = sokwh * 2500;
	else
	tienbac = sokwh * 3000;
	
	switch (hotieudung){
		case 1:
            phuphi= tienbac * 0.05;
            break;
        case 2:
            phuphi=tienbac * 0.1;
            break;
        case 3:
            phuphi=tienbac * 0.08;
            break;
        default:
            printf("Loi: bac ho khong hop le!\n");
}
    tiendien = sokwh + phuphi;
    printf("\nTien bac thang: %.0f VND", tienbac);
    printf("\nPhu phi: %.0f VND", phuphi);
    printf("\n=> Tong tien dien phai tra: %.0f VND\n", tiendien);
	
    return 0;
	


}
