#pragma once
#include "trip.h"
#include <string>
#include "parameter.h"

// Plane luokka
class Plane : public Trip {
public:
  Plane(const std::string &destination, int travelDistance);
  ~Plane() override;
};