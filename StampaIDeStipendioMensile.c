#include <stdio.h>
int main()
{
	int IDdipendente;
	int orelavorate;
	float importo;
	float totale;
	printf("Inserisci l'ID dipendente (max. 10 caratteri): ");
	scanf("%d", &IDdipendente);
	printf("Inserisci le ore lavorate: ");
	scanf("%d", &orelavorate);
	printf("Importo dello stipendio/ora: ");
	scanf("%f", &importo);
	totale=orelavorate*importo;
	printf("ID dipendente = %0d \n", IDdipendente);
	printf("Stipendio = %.2f USD \n", totale);
	return 0;
}
