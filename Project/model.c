#include "model.h"
#include <math.h>

double calculate_q(double x) {
    if (x < 2.0) {
        return (x - 2.0) * (x - 2.0) + 10.0;
    }
    else if (x >= 2.0 && x <= 5.0) {
        return 3.0 * (x - 3.5) + 50.0;
    }
    else {
        return 2.0 * sqrt(x - 4.0) + 60.0;
    }
}