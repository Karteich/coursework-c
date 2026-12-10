#include <stdio.h>
#include "control.h"

int check_control(double q) {
    return 0; // 0 - норма, 1 - тревога (заглушка)
}

void print_state(int state) {
    printf("Состояние: %d\n", state); // Заглушка
}