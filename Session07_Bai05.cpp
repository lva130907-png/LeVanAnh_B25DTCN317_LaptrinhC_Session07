#include<stdio.h>
#include<math.h>

int main(){
	int n,tong=0,dem=0,chuso,temp;
	printf("Hay nhap so: ");
	scanf("%d",&n);
	
	temp=n;
	while(temp>0){
		dem++;
		temp/=10;
	}
	
	temp=n;
	while(temp>0){
		chuso = temp%10;
		tong += pow(chuso,dem);
		temp/=10;
	}
	if(tong==n)
	printf("Day la so Armstrong\n");
	else
	printf("Day khong phai la so Armstrong\n");
	
	return 0;
}

