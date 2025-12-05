#include <stdio.h>
#include "header.h"
#include <math.h>


double distanta2p(PUNCT A, PUNCT B)
{
	double distance = sqrt(pow((B.x - A.x),2) + pow((B.y - A.y),2));
	return distance; 
}
double semiperi(PUNCT A, PUNCT B, PUNCT C)
{
	double semi_p, l1, l2, l3;
	l1 = distanta2p(A,B);
	l2 = distanta2p(A,C);
	l3 = distanta2p(B,C);

	semi_p = (l1+l2+l3)/2;
	return semi_p;	
}

double arie_triunghi(PUNCT A, PUNCT B, PUNCT C)
{
	double arie_tri,l1,l2,l3;
	double semip  = semiperi(A,B,C);
	l1 = distanta2p(A,B);
	l2 = distanta2p(A,C);
	l3 = distanta2p(B,C);


	arie_tri = sqrt(semip*(semip - l1)*(semip - l2)*(semip - l3));

	return arie_tri;
}
void citireV(PUNCT A[], int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%lf", &A[i].x);
		scanf("%lf", &A[i].y);
	}
}

void afisareV(PUNCT A[],char alfa[], int n)
{
	int i; 
	for(i=0;i<n;i++)
	{
		printf("%c(%.2lf,%.2lf)\n",alfa[i],A[i].x,A[i].y);
	}
}

double peri_poli(PUNCT A[], int n)
{
	int i;
        double perimetru=0;
	double last_one;	
	for(i=0;i<n-1;i++)
	{
		perimetru += distanta2p(A[i],A[i+1]);
	}
		last_one = distanta2p(A[0],A[n-1]);
		perimetru += last_one;

	return perimetru; 
}

double arie_poligon(PUNCT A[], int n)
{
	int i;
	double semi_arie, arie_totala=0;	

	for(i=1;i<n-1;i++)
	{
		semi_arie = arie_triunghi(A[0],A[i],A[i+1]);
		arie_totala += semi_arie;
	}
	return arie_totala;
}
