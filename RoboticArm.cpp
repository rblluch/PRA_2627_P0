#include "RoboticArm.h"

RoboticArm::RoboticArm(double x, double y, double z, bool holding)
    : x_(x), y_(y), z_(z), holding_(holding) {}

double RoboticArm::getX() const {
    return x_;
}

double RoboticArm::getY() const {
    return y_;
}

double RoboticArm::getZ() const {
    return z_;
}

bool RoboticArm::isHolding() const {
    return holding_;
}

void RoboticArm::grab() {
    holding_ = true;
}

void RoboticArm::release() {
    holding_ = false;
}

void RoboticArm::move(double x, double y, double z) {
    x_ = x;
    y_ = y;
    z_ = z;
}
