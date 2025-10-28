#include <stdio.h>

int main (){
	float thunhap , thuesuat , thuephaidong;
	printf (" nhap muc thu nhap ");
	scanf ("%f",&thunhap );
	
	if (thunhap<= 5)
		thuesuat=5;
	else if (thunhap<=10)
		thuesuat=10;
	else
		thuesuat=15;
	
	thuephaidong=thunhap*thuesuat/100;
	printf("thue thu nhap phai dong :%.2f",thuephaidong);
	
	
	return 0;

}
