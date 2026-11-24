#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
private:
    double x_;
    double y_;
    double z_;
    bool holding_;

public:
    RoboticArm(double x = 0.0, double y = 0.0, double z = 0.0, bool holding = false);

    double getX() const;
    double getY() const;
    double getZ() const;
    bool isHolding() const;

    void grab();
    void release();
    void move(double x, double y, double z);
};

#endif
