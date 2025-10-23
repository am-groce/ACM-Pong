#ifndef ACM_PONG_LAUNCHER_H
#define ACM_PONG_LAUNCHER_H

#include "aim.h"

class Launcher {
public:
    void adjustPitch();
    void adjustYaw();
    void charge();
    void launch();

    Launcher();
private:
    Aim aim;
    double barrelAngle[2]{};
};

#endif //ACM_PONG_LAUNCHER_H