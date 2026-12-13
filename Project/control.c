#include <stdio.h>
#include "model.h"
#include "control.h"

int main() {
    double x1 = 3.5;
    double q1 = calculate_q(x1);
    printf("X: %.2f, Q: %.2f\n", x1, q1);
    print_state(check_control(q1));

    double x2 = 1.0;
    double q2 = calculate_q(x2);
    printf("X: %.2f, Q: %.2f\n", x2, q2);
    print_state(check_control(q2));

    double x3 = 8.0;
    double q3 = calculate_q(x3);
    printf("X: %.2f, Q: %.2f\n", x3, q3);
    print_state(check_control(q3));

    return 0;
}