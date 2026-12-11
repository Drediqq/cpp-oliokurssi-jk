#pragma once
#include "trip.h"
#include <string>
#include "parameter.h"

// Train luokka
class Train : public Trip {
public:
  Train(const std::string &destination, int travelDistance);
  ~Train() override;
};