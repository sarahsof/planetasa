#include <stdio.h>
#include <string.h>
#include "planetas.h"


void menu(Planeta ss[], int total)
{
    printf("menu\n");

    for (int i = 0; i < total; i++)
        printf("%d) %s\n", i+1, ss[i].nombre);

    printf("%d) Agregar astro\n", total+1);
    printf("%d) Eliminar astro\n", total+2);
    printf("%d) Modificar astro\n", total+3);
    printf("%d) Salir\n", total+4);
    printf("Seleccione: ");
}


void mostrarUno(Planeta *p)
{
    printf("\nNombre: %s", p->nombre);
    printf("\nLunas: %d", p->lunas);
    printf("\nDistancia al sol: %.2f km luz", p->dist_sol);
    printf("\nDescripcion: %s\n", p->descripcion);
}


void agregar(Planeta ss[], int *total)
{
    printf("\nNombre: ");
    scanf("%s", ss[*total].nombre);

    printf("Numero de lunas: ");
    scanf("%d", &ss[*total].lunas);

    printf("Distancia al sol: ");
    scanf("%f", &ss[*total].dist_sol);
    printf("Descripcion: ");
    getchar();
    fgets(ss[*total].descripcion, 80, stdin);

    (*total)++;
}

void eliminar(Planeta ss[], int *total)
{
    int pos;
    printf("Numero a eliminar: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > *total) {
        printf("No existe\n");
        return;
    }

    for (int i = pos-1; i < *total-1; i++)
        ss[i] = ss[i+1];
        
        
        

    (*total)--;
}

void modificar(Planeta ss[], int total)
{
    int pos;
    printf("Numero a modificar: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > total) {
        printf("No existe\n");
        return;
    }



    printf("Nueva descripcion: ");
    getchar();
    fgets(ss[pos-1].descripcion, 80, stdin);
}
