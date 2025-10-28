#include <stdio.h>

int main (){
	int  sotuoi ;
	float giave = 20000, sotienve;
	printf ("nhap so tuoi :");
	scanf("%d",&sotuoi);
	
	if (sotuoi>0&&sotuoi<=6)
	sotienve =0;
	else if (sotuoi>6&&sotuoi<=18)
	sotienve=giave/2;
	else if (sotuoi>18&&sotuoi<=60)
	sotienve=giave;
	else if (sotuoi>60&&sotuoi<120)
	sotienve=giave*0.7;
	else {
		printf ("khong hop le");
		return 0;
	}
	
	printf ("so tien dong la :%.2f",sotienve);
	return 0;
	
}
