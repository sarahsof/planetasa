
#ifndef PLANETAS_H
#define PLANETAS_H


typedef struct Planeta{
    char nombre[20];
    int lunas;
    float dist_sol;
    char descripcion[80];
} Planeta;


void menu(Planeta ss[], int total);
void mostrarUno(Planeta *p);
void agregar(Planeta ss[], int *total);
void eliminar(Planeta ss[], int *total);
void modificar(Planeta ss[], int total);

#endif