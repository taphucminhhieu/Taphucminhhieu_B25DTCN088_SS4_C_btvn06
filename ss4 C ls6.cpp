#include <stdio.h>

int main () {
	int a;
	int b;
	int so_dien;
	float gia_tien;
	printf("chi so cu:");
	scanf("%d",&a);
	printf("chi so moi:");
	scanf("%d",&b);
	
	so_dien= b-a;
	
	if( 0 <= so_dien < 50) {
	    gia_tien =so_dien * 10000;
	} else if(  so_dien <100) {
	    gia_tien =so_dien *10000 + (so_dien - 50) * 15000;
	} else if(  so_dien < 150) {
	    gia_tien =so_dien *10000 + (so_dien - 50) * 15000 + (so_dien - 100) *20000;
	} else if(  so_dien <200) {
		gia_tien =so_dien *10000 + (so_dien - 50) * 15000 + (so_dien - 100) *20000 + (so_dien - 150) * 25000;
	} else if( 200 <= so_dien) {
		gia_tien =so_dien *10000 + (so_dien - 50) * 15000 + (so_dien - 100) *20000 + (so_dien - 150) * 25000 +(so_dien - 200) *30000;
	}
	printf("gia tien :%.1f VND \n",gia_tien);
	printf("so dien da dung:%d \n",so_dien);


}
