#include <stdio.h>
#include "model.h"
#include "control.h"

int main() {
    double x = 3.5;
    double q = calculate_q(x);
    int state = check_control(q);

    printf("X: %.2f, Q: %.2f\n", x, q);
    print_state(state);

    return 0;
}