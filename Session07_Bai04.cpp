#include<stdio.h>
#include<math.h>

int main(){
	int a,b;
	do{
		printf("Nhap chieu dai hcn: ");
	    scanf("%d",&a);	
	    if(a<0)
	    printf("\nLoi! Vui long nhap lai chieu dai!");
	    
	}while(a<0);
		do{
		printf("Nhap chieu rong hcn: ");
	    scanf("%d",&b);	
	    if(b<0)
	    printf("\nLoi! Vui long nhap lai chieu rong!");
	    
	}while(b<0);
	
	for(int i=1;i<=b;i++){
		for(int j=1;j<=a;j++){
	
		printf("\t*");
			}	printf("\n\n");
	}

	
	return 0;
}

