#include <stdio.h>
#include "header.h"

int main()
{
	PUNCT A[100];
	double perimeter,area;
	char alfa[10] = {'A','B','C','D','E','F','G','H','I','J'};
	int n; 
	printf("numarul de puncte: ");
	scanf("%d", &n);

	citireV(A,n);
	afisareV(A,alfa,n);
	perimeter = peri_poli(A,n);
	printf("perimetrul este: %.2lf \n", perimeter);
	area = arie_poligon(A,n);
	printf("aria poligonului este: %.2lf \n", area);


return 0;
}
