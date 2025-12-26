#include "BrazoRobotico.h"

BrazoRobotico::BrazoRobotico(double x, double y, double z)
    : x_(x), y_(y), z_(z), sujetando_(false) {}

double BrazoRobotico::getX() const { return x_; }
double BrazoRobotico::getY() const { return y_; }
double BrazoRobotico::getZ() const { return z_; }
bool BrazoRobotico::estaSujetando() const { return sujetando_; }

void BrazoRobotico::coger() {
    sujetando_ = true;
}

void BrazoRobotico::soltar() {
    sujetando_ = false;
}

void BrazoRobotico::mover(double x, double y, double z) {
    x_ = x;
    y_ = y;
    z_ = z;
}

