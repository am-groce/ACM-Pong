#ifndef ACM_PONG_AIM_H
#define ACM_PONG_AIM_H

#include "vision.h"

constexpr double MAX_FORCE = 10;
constexpr double DEFAULT_FORCE = MAX_FORCE;

constexpr double GRAVITY = 9.8; //Gravitational constant used for calculations

constexpr double BALL_MASS = 1;
constexpr double BALL_WEIGHT = BALL_MASS * GRAVITY;

class Aim {
public:
    double getYaw();
    void setYaw(double yaw);
    double calculateYaw(double* distance[]);

    double getPitch();
    void setPitch(double pitch);
    double calculatePitch(double* distance[]);

    Aim() {yaw = 0.0; pitch = 0.0; force = DEFAULT_FORCE;}

private:
    Vision vision;

    double yaw;
    double pitch;
    double force;
    double distance[3]{};   //X, Y, and Z distances
};

#endif //ACM_PONG_AIM_H