#include <stdio.h>
#include <stdbool.h>

int main()
{
  /* Practica */
  int numero =20;
  short numeroCorto = 100;
  char caracterA = 'A';
  long numeroLargo = 1000000L;
  long long muyGrande = 9000000000LL;
  unsigned int puntos = 300u;
  float temperatura = 12.4f;
  double pi = 3.1415926535;
  bool esVerdadero = true;

  printf("Este es un numero short:%hd\n",numeroCorto);
  printf("numero entero = %d\n",numero);
  printf("caracter A = %c\n",caracterA);
  printf("Numero largo = %ld\n",numeroLargo);
  printf("Demasiado Largo = %lld\n",muyGrande);
  printf("numero unsigned = %u\n",puntos);
  printf("numero float = %f\n",temperatura);
  printf("numero PI (double) = %f\n",pi);
  printf("boleano verdadero o falso = %d\n",esVerdadero);
  return 0;
}
