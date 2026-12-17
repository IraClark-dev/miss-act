#include <stdio.h>

int maximum (int IRA[]) {
    int max = IRA[0];

    for (int i = 0; i < 10; i++) {
        if (IRA[i] > max)
        max = IRA[i];

    }
return max;
}

int minimum (int PALADO[]) {
    int min = PALADO[0];

    for (int i = 0; i < 10; i++) {
        if (PALADO[i] < min)
        min = PALADO[i];

    }

return min;
}

void main () {

    int IRA[10] , PALADO [10];
    int i;

    printf("Enter 10 numbers:\n");

    for (i = 0; i < 10; i++) {
        scanf("%i" , &IRA[i]);
        PALADO[i] = IRA[i];
        
    }

    printf("\n Maximum number is:%i" , maximum(IRA));
    printf("\n Minumum number is:%i" , minimum(PALADO));
}