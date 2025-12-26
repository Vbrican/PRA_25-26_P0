#ifndef BRAZOROBOTICO_H
#define BRAZOROBOTICO_H

class BrazoRobotico {
private:
    double x_;
    double y_;
    double z_;
    bool sujetando_;

public:
    // Constructor
    BrazoRobotico(double x = 0.0, double y = 0.0, double z = 0.0);

    // Consultores (getters)
    double getX() const;
    double getY() const;
    double getZ() const;
    bool estaSujetando() const;

    // Acciones
    void coger();
    void soltar();
    void mover(double x, double y, double z);
};

#endif

