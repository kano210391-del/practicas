#include <stdio.h>

void swap (int *a, int *b);
int longitudCadena ( char * cadena);
void invertirArreglo (int *arr , int size);
int cuentaPares (int *arr , int size);

void main(){


}



void swap (int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;

}

int longitudCadena (char *cadena){
    int longitud = 0;

    while(*cadena != '\0'){     
        longitud++;
        cadena++;
    }
    return longitud;
}

void invertirArreglo (int *arr, int size){
    int *p = arr + size - 1;

    for (int i = 0; i < size; i++){
         printf("%d", *(p - i));
    }
}

int cuentasPares (int *arr, int size){
     int conteo = 0;

     for (int i = 0; i < size; i++){
        if(*(arr + i) % 2 == 0){
            conteo++;
        }
     }
     return conteo;
}
   
    
