#ifndef HEADER_H_
#define HEADER_H_

typedef struct _PUNCT
{
	double x,y;
}PUNCT;

double distanta2p(PUNCT A, PUNCT B);
double semiperi(PUNCT A, PUNCT B, PUNCT C);
double arie_triunghi(PUNCT A, PUNCT B, PUNCT C);
void citireV(PUNCT A[], int n);
void afisareV(PUNCT A[],char alfa[], int n);
double peri_poli(PUNCT A[], int n);
double arie_poligon(PUNCT A[], int n);

#endif
