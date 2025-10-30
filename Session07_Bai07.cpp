#include<stdio.h>
#include<math.h>

int main(){
	int a,b,NT;
	do{
		printf("Nhap vao so a: ");
		scanf("%d",&a);
		if(a<=0){
			printf("\nSo a khong hop le, vui long nhap lai!");
		}
	}while(a<=0);
	do{
		printf("Nhap vao so b: ");
		scanf("%d",&b);
		if(b<=0){
			printf("\nSo b khong hop le, vui long nhap lai!");
		}
	}while(b<=0);
	printf("Cac so nguyen to nam trong khoang tu %d den %d la :",a,b);
	
	for(int i=a;i<=b;i++){
		NT=1;
		if(i<2)NT=0;
		else{
			for(int j=2;j<=sqrt(i);j++){
				if(i%j==0){
			
				NT=0;
				break;
				}
			}
		}	
		if(NT) printf("\n%d ",i);
	}
	return 0;
}

