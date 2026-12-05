/*
Autor:  Nataliia Makhnova
Grupa:  P/P 11:15     (Poniedzia?ek parzysty godz 9:15)
Temat:  2 lab
Data:   09 listopada r. 2026
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
#include <wchar.h>
#include <time.h>
#include <windows.h>
/*1 zadanie*/
void zad1(){
    setlocale(LC_CTYPE, "Polish");
     int w,k,i,j;
      printf("prosze wprowadzic ilosc kolumn(do 20): ");
      scanf("%d",&k);
	  printf("prosze wprowadzic ilosc wierszy(do 20): ");
      scanf("%d",&w);
      
    printf("    |");
    for (j = 1; j <= k; j++)
        printf("%4d", j);
    printf("\n");

    printf("----+");
    for (j = 1; j <= k; j++)
        printf("----");
    printf("\n");

    for (i = 1; i <= w; i++)
    {
        printf("%3d |", i);
        for (j = 1; j <= k; j++)
            printf("%4d", i * j);
        printf("\n");
    }
}

/*2 zadanie*/
void zad2(){
	 unsigned long int n;
	int suma;
printf("Podaj duza liczbe calkowita dodatnia: ");
    scanf("%lu", &n);

    suma = 0;
    while (n > 0)
    {
        suma += n % 10;    
        n = n/10;         
    }
    printf("Suma: %d", suma);
     printf("\n");
}
/*3 zadanie*/
void zad3(){
	double eps;
	double s1,s2,znak,wyraz1,wyraz2;
	s1=0.0;
	s2=0.0;
	znak=1.0;
	wyraz1 = 1.0;
	wyraz2=1.0;
	do {
        printf("Prosze podac dokladnosc obliczen eps (0 < eps < 0.1): ");
        scanf("%lf", &eps);
    } while (eps<=0||eps>=0.1);
	for(int i=1;fabs(wyraz1)>=eps;i++){
		s1 = s1 + wyraz1;
		znak = -znak;
		wyraz1 = znak/(2*i+1);
	}
	s1 =s1* 4;
	for(int j=1;fabs(wyraz2)>=eps;j++){
		s2 +=wyraz2;
		wyraz2 = wyraz2/j;
	}
	printf("Suma 1: %.10f \n",s1);
	printf("Suma 2: %.10f",s2);
	  printf("\n");
}

/*4 zadanie*/
void zad4(){
	int min,max,i,ile,ileDOD,ileUJ,losowa;
	double  sumUJ,sumDOD,sredniaDOD,sredniaUJ;
	sumUJ=0;
	sumDOD=0;
	ileUJ=0;
	ileDOD=0;
	printf("prosze wprowadzic maksymalna wartosc przedzialu): ");
      scanf("%d",&max);
	  printf("prosze wprowadzic minimalna wartosc przedzialu: ");
      scanf("%d",&min);
      printf("prosze podac ile liczba ma byc wygenerowano: ");
      scanf("%d",&ile);
	srand (time(NULL));
	for(i=0;i<ile;i++){
		losowa = min + rand()%(max - min +1);
		printf("%d \n", losowa);
		if(losowa>0){
			ileDOD++;
			sumDOD+=losowa;
		} 
		else if(losowa<0){
			ileUJ++;
			sumUJ+=losowa;
		}
	}
	if(ileDOD>0){
	sredniaDOD=sumDOD/ileDOD;
	printf("Srednia dodatnich: %lf \n", sredniaDOD );	
	}
	if(ileUJ){
		sredniaUJ=sumUJ/ileUJ;
		printf("Srednia ujemnych: %lf \n", sredniaUJ );
	}
	
	
	
	printf("Iosc ujemnych: %d \n", ileUJ );
	printf("Ilosc dodatnich: %d \n", ileDOD );
}

/*5 zadanie*/
void zad5(){

#ifndef ENABLE_VIRTUAL_TERMINAL_PROCESSING
#define ENABLE_VIRTUAL_TERMINAL_PROCESSING 0x0004
#endif
	HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
DWORD tryb = 0;
GetConsoleMode(h, &tryb);
SetConsoleMode(h, tryb | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
	
int k,w,i,pk,pw,j,a,b;
    printf("prosze wprowadzic ilosc kolumn pola: ");
      scanf("%d",&pw);
      printf("prosze wprowadzic ilosc wierszy pola: ");
      scanf("%d",&pk);
        printf("prosze wprowadzic ilosc kolumn: ");
      scanf("%d",&w);
      printf("prosze wprowadzic ilosc wierszy: ");
      scanf("%d",&k);

      for(i=1;i<=k;i++){
          for(b=1;b<=pk;b++){
               if(i%2==1){
                    for(j=1;j<=w;j++){
               if(j%2==1){
                   for(a=1;a<=pw;a++){
                       printf("\033[31m#\033[0m");
                   }
               }
               else if(j%2==0){
                   for(a=1;a<=pw;a++){
                      printf("\033[32m#\033[0m"); 
                   }
               }

      }
         printf("\n");
               }
               else if(i%2==0){
                   for(j=1;j<=w;j++){
               if(j%2==0){
                   for(a=1;a<=pw;a++){
                       printf("\033[31m#\033[0m");
                   }
               }
               else if(j%2==1){
                   for(a=1;a<=pw;a++){
                      printf("\033[32m#\033[0m"); 
                   }
               }

      }
         printf("\n");
               }

          }

      }

}

int main()
{
    printf("Autor: Nataliia Makhnova (P/P 11:15) \n\n");
	int p;

	while (true)
	{
		printf("\nProsze wybrac program(1/2/3/4/5),albo 0 dla zakonczenia: ");
		scanf("%d",& p);

		switch (p)
		{
			case 0:
				return 0;

			case 1:
				zad1();
				break;

			case 2:
				zad2();
				break;

			case 3:
				zad3();
				break;

			case 4:
				zad4();
				break;

			case 5:
				zad5();
				break;

			default:
				printf("Error: wrong input");
				break;
		}
	}
}