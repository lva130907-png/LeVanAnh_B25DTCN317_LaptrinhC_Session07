#include <stdio.h>
#include <math.h>

int main() {
    long n;
    do {
        printf("Nhap so nguyen duong n: ");
        scanf("%ld", &n);
        if (n < 1) printf("Nhap lai n \n");
    } while (n < 1);

    for (long a = 0; a <= cbrt(n); a++) {
        for (long b = a; b <= cbrt(n); b++) {  
            if (a*a*a + b*b*b == n) {          
                printf("\n%ld^3 + %ld^3 = %ld", a, b, n);
            }
        }
    }

    return 0;
}


