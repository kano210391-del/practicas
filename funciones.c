#include <stdio.h>

void swap(int *a, int *b);
int longitudCadena(char *cadena);
void invertirArreglo(int *arr, int size);
int cuentaPares(int *arr, int size);

void main() {

  //----swap
  printf("Prueba swap correcta\n\n");
  int x = 10; // x esta inicializado
  int y = 5;  // y esta inicializado
  printf("Antes: x = %d, y = %d\n", x, y);
  swap(&x, &y); // x e y cambian sus valores, valido, los dos contienen un valor
  printf("Depues: x = %d, y = %d\n", x, y);

  printf("\nPrueba swap incorrecta por no inicializar b\n\n");
  int a = 2;
  int b; // b = no tiene valor, es basura, no esta inicializado
  printf("Antes: a = %d, b = %d\n", a, b);
  swap(&a, &b); // a toma el valor de b (basura), b el de a (2)
  printf("Depues: a = %d, b = %d\n", a, b);
  printf("\n\n");

  //------------longitudCadena
  printf("Prueba longitudCadena correcta\n\n");
  char texto[] = "programacion";
  printf("Longitud:%d\n\n", longitudCadena(texto));//Se llama a la funcion

  printf("\nPrueba longitudCadena incorrecta por no tener terminacion de cadena\n\n");
  char texto2[8] = {'p', 'r', 'o', 'g', 'r', 'a', 'm', 'a'}; // No contiene '\0´
  printf("Longitud:%d\n\n", longitudCadena(texto2)); // Resutado erroneo, lee de mas,
  printf("\n\n");

  //--------------------invertirArreglo
  printf("\nPrueba invertirArreglo correcta\n\n");
  int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  int size = 9; // Tamaño correcto
  printf("Arreglo original\n");
  for (int i = 0; i < size; i++) {
    printf("%d", *(arr + i)); // Tipo de dato correcto
  }

  printf("\n\nArreglo invertido\n"); 

  invertirArreglo(arr, 9); //Se llama a la funcion
  // Invierte el arreglo con tamaño y tipo de datos correctos

  printf("\n\nPrueba invertirArreglo incorrecta por error de datos y tamaño\n\n");
  int arr2[] = {1.2, 1.8, 2.3, 2.9}; // Error datos tipo double
  int size2 = 8; // Error tamaño incorrecto, arrojara datos inexistentes (basura)
  printf("Arreglo original\n");
  for (int i = 0; i < size2; i++) {
    printf("%d", *(arr2 + i)); // Error imprime enteros, sin decimales
  }
  printf("\n\nArreglo invertido\n");
  invertirArreglo(arr2, 8); // Error arroja datos enteros sin decimales y basura

  printf("\n\n");

  //--------------------------------cuentaPares

  int num[] = {2, 3, 4, 5, 6, 7, 8, 9, 10}; // Declaracion de arreglo correcta
  printf("Prueba cuentaPares correcta\n\n");
  printf("Cantidad de pares:%d\n\n", cuentaPares(num, 9));
  //Se llama a la funcion 

  printf("Prueba cuentaPares incorrecta por arreglo mal declarado\n\n");
  int num2[] = {123456}; // Solo se declaro un arreglo con un solo entero
  printf("Cantidad de pares:%d\n\n", cuentaPares(num, 6)); //Error se pidio un size de 6
  // Aunque la funcion diga que el resultado son 3 pares, solo es un entero
  // grande Por lo tanto se esta accediendo fuera del arreglo, el resultado es
  // dudoso, puede variar
  printf("\n\n");
}

// intercambia los valores de dos variables
void swap(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

// calcula el tamaño de una cadena sin usar strlen
int longitudCadena(char *cadena) {
  int longitud = 0;

  while (*cadena != '\0') {
    longitud++;
    cadena++;
  }
  return longitud;
}

// imprime valores de un arreglo de manera contraria
void invertirArreglo(int *arr, int size) {
  int *p = arr + size - 1;

  for (int i = 0; i < size; i++) {
    printf("%d", *(p - i));
  }
  printf("\n");
}

// Cuenta solo numeros pares dentro de un arreglo
int cuentaPares(int *arr, int size) {
  int conteo = 0;

  for (int i = 0; i < size; i++) {
    if (*(arr + i) % 2 == 0) {
      conteo++;
    }
  }
  return conteo;
}
