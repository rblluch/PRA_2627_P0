#include <iostream>
#include "RoboticArm.h"

static void printStatus(const RoboticArm& arm) {
    std::cout << "Posicion: (" << arm.getX() << ", " << arm.getY() << ", " << arm.getZ() << ")"
              << " | Sujetando objeto: " << (arm.isHolding() ? "si" : "no") << '\n';
}

int main() {
    RoboticArm arm;
    printStatus(arm);

    arm.move(1.5, -0.5, 2.0);
    std::cout << "Tras mover el brazo...\n";
    printStatus(arm);

    arm.grab();
    std::cout << "Tras coger un objeto...\n";
    printStatus(arm);

    return 0;
}
