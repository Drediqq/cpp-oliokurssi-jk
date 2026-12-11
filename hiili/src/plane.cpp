#include "plane.h"

// päästöasetin
Plane::Plane(const std::string &destination, int travelDistance)
    : Trip(destination, travelDistance) {

  emissions = PLANE_EMISSIONS;
}

// Destructor
Plane::~Plane() = default;