#include<stdio.h>
#include<math.h>

int main(){
	int sodaonguoc=0,n,temp;
	do{
		printf("Nhap vao so n: ");
		scanf("%d",&n);
		if(n<=0){
			printf("\nSo khong hop le, vui long nhap lai!");
		}
	}while(n<=0);
	
	temp=n;
	while(temp>0){
		sodaonguoc = sodaonguoc*10 + (temp%10);
		temp/=10;
	}
	printf("So dao nguoc cua %d la %d\n", n, sodaonguoc);

    return 0;
}

