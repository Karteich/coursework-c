#include <stdio.h>
#include <math.h>
#include "control.h"

int check_control(double q) {
    if (fabs(q - 50.0) > 11.0) {
        return 1;
    }
    return 0;
}

void print_state(int state) {
    if (state == 0) {
        printf("Состояние: НОРМА\n");
    }
    else {
        printf("Состояние: ТРЕВОГА\n");
    }
}