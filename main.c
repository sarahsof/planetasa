#include <stdio.h>
#include "planetas.h"

int main()
{
    int tot_planetas = 3, opc;

    Planeta ss[15] = {
        {"Sol",0,0,"El astro rey"},
        {"Venus",3,123.45,"Atmosfera venenosa"},
        {"Saturno",274,876.54,"El planeta de los anillos"}
    };

    do {
        menu(ss, tot_planetas);
        scanf("%i", &opc);

        if (opc >= 1 && opc <= tot_planetas) {
            mostrarUno(&ss[opc-1]);
        }
        else if (opc == tot_planetas + 1) {
            agregar(ss, &tot_planetas);
        }
        else if (opc == tot_planetas + 2) {
            eliminar(ss, &tot_planetas);
        }
        else if (opc == tot_planetas + 3) {
            modificar(ss, tot_planetas);
        }
        else if (opc == tot_planetas + 4) {
            printf("salir\n");
            break;
        }

    } while (1);

    return 0;
}
