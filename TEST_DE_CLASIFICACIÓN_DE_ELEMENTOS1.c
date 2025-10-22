#pragma warning(disable:6031)
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

void limpiarBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

int main()
{
    char r1, r2, r3, r4, r5, r6;
    int puntaje = 0;

    printf("\tTEST DE CLASIFICACION DE ELEMENTOS\n");
    printf("    Responder: (1)Conductor, (2)No conductor\n");

    //pregunta 1
    printf("1.Cobre(cu):\n");
    scanf("%c", &r1);
    limpiarBuffer();

    if (r1 != '1' && r1 != '2') {
        printf("Respuesta invalida. Responder: (1)Conductor, (2)No conductor.\n");
        scanf("%c", &r1);
        limpiarBuffer();

        if (r1 != '1' && r1 != '2') {
            printf("Ultimo intento. Debes ingresar 1 o 2.\n");
            scanf("%c", &r1);
        }
    }

    if (r1 == '1') {
        puntaje = puntaje + 1;
    }
    else if (r1 == '2') {
        printf("incorrecto. era 1\n");
    }
    printf("\n");

    //pregunta 2
    printf("2.Aluminio (Al):\n");
    scanf("%c", &r2);
    limpiarBuffer();

    if (r2 != '1' && r2 != '2') {
        printf("Respuesta invalida. Responder: (1)Conductor, (2)No conductor.\n");
        scanf("%c", &r2);
        limpiarBuffer();

        if (r2 != '1' && r2 != '2') {
            printf("Ultimo intento. Debes ingresar 1 o 2.\n");
            scanf("%c", &r2);
        }
    }

    if (r2 == '1') {
        puntaje = puntaje + 1;
    }
    else if (r2 == '2') {
        printf("incorrecto. era 1\n");
    }
    printf("\n");

    //pregunta 3
    printf("3.Hierro (Fe):\n");
    scanf("%c", &r3);
    limpiarBuffer();

    if (r3 != '1' && r3 != '2') {
        printf("Respuesta invalida. Responder: (1)Conductor, (2)No conductor.\n");
        scanf("%c", &r3);
        limpiarBuffer();

        if (r3 != '1' && r3 != '2') {
            printf("Ultimo intento. Debes ingresar 1 o 2.\n");
            scanf("%c", &r3);
        }
    }

    if (r3 == '1') {
        puntaje = puntaje + 1;
    }
    else if (r3 == '2') {
        printf("incorrecto. era 1\n");
    }
    printf("\n");

    //pregunta 4
    printf("4.Cloro (Cl):\n");
    scanf("%c", &r4);
    limpiarBuffer();

    if (r4 != '1' && r4 != '2') {
        printf("Respuesta invalida. Responder: (1)Conductor, (2)No conductor.\n");
        scanf("%c", &r4);
        limpiarBuffer();

        if (r4 != '1' && r4 != '2') {
            printf("Ultimo intento. Debes ingresar 1 o 2.\n");
            scanf("%c", &r4);
        }
    }

    if (r4 == '2') {
        puntaje = puntaje + 1;
    }
    else if (r4 == '1') {
        printf("incorrecto. era 2\n");
    }
    printf("\n");

    //pregunta 5
    printf("5.Flour (F):\n");
    scanf("%c", &r5);
    limpiarBuffer();

    if (r5 != '1' && r5 != '2') {
        printf("Respuesta invalida. Responder: (1)Conductor, (2)No conductor.\n");
        scanf("%c", &r5);
        limpiarBuffer();

        if (r5 != '1' && r5 != '2') {
            printf("Ultimo intento. Debes ingresar 1 o 2.\n");
            scanf("%c", &r5);
        }
    }

    if (r5 == '2') {
        puntaje = puntaje + 1;
    }
    else if (r5 == '1') {
        printf("incorrecto. era 2\n");
    }
    printf("\n");

    //pregunta 6
    printf("6.Oxigeno (O):\n");
    scanf("%c", &r6);
    limpiarBuffer();

    if (r6 != '1' && r6 != '2') {
        printf("Respuesta invalida. Responder: (1)Conductor, (2)No conductor.\n");
        scanf("%c", &r6);
        limpiarBuffer();

        if (r6 != '1' && r6 != '2') {
            printf("Ultimo intento. Debes ingresar 1 o 2.\n");
            scanf("%c", &r6);
        }
    }

    if (r6 == '2') {
        puntaje = puntaje + 1;
    }
    else if (r6 == '1') {
        printf("incorrecto. era 2\n");
    }
    printf("\n");

    //resultado final
    printf("----------------------------------\n");
    printf("Tu puntaje final es: %d de 6\n", puntaje);
}