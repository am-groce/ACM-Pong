#ifndef ACM_PONG_VISION_H
#define ACM_PONG_VISION_H

#include <vector>

constexpr double DEFAULT_CAMERA_POS[3] = {0, 0, 0};
constexpr double DEFAULT_LAUNCHER_POS[3] = {0, 0, 0};

class Vision {
public:
    Vision() {boundingBoxes.clear();}

    void scan();

    double getBoundingBox(int index);

    double* getDistance();
    double* calculateDistance();

private:
    double cameraPos[3]{};
    double launcherPos[3]{};

    std::vector<double[2]> boundingBoxes;
};

#endif //ACM_PONG_VISION_H