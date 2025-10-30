#include<stdio.h>
#include<math.h>

int main(){
	int sodao = 0,n,donvi;
	printf("Hay nhap so : ");
	scanf("%d", &n);
    
    donvi = n;
    while(donvi>0){
    	sodao = sodao*10+donvi%10;
    	donvi = donvi/10;
	}
	if(sodao == n)
	printf("So nay la so doi xung");
	else
	printf("So nay khong la so doi xung");
	
	return 0;
}

