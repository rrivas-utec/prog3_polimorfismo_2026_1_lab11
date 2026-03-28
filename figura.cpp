//
// Created by rrivas on 27/03/2026.
//

#include "figura.h"

#include <cmath>
#include <numbers>

Elipse::Elipse(double a, double b): a_(a), b_(b) {
}

double Elipse::calcular_area() {
    return a_ * b_ * std::numbers::pi;
}

double Elipse::calcular_perimetro() {
    return 2 * std::numbers::pi * sqrt((a_*a_ + b_*b_)/2.0);
}
