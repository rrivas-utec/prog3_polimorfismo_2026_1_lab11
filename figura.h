//
// Created by rrivas on 27/03/2026.
//

#ifndef PROG3_POLIMORFISMO_FIGURA_H
#define PROG3_POLIMORFISMO_FIGURA_H

struct Figura {
  virtual double calcular_area() = 0;
  virtual double calcular_perimetro() = 0;
  virtual ~Figura() = default;
};

class Elipse final: public Figura {
  public:
    Elipse() = default;
    Elipse(double a, double b);
    double calcular_area() override;
    double calcular_perimetro() override;
  private:
    double a_ = 0;
    double b_ = 0;
};

#endif //PROG3_POLIMORFISMO_FIGURA_H