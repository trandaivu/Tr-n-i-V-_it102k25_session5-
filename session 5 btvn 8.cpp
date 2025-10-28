#include <stdio.h>

int main (){
	float m3nuoc , sotien;
	printf ("nhap so m3 nuoc : ");
	scanf("%f",&m3nuoc);
	  
	if (m3nuoc<0){
		printf("so tien khong hop le ");
		return 0;
	}
	if (m3nuoc>0&&m3nuoc<=10)
	sotien= m3nuoc * 6000;
	else if (m3nuoc>10&&m3nuoc<=20)
	sotien= m3nuoc * 7000;
	else if (m3nuoc>20&&m3nuoc<=30)
	sotien= m3nuoc * 8500;
	else 
	sotien= m3nuoc * 10000;
	printf("so tien nuoc :%f\n",sotien);
	
	return 0;
	
}
