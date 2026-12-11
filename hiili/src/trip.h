#pragma once
#include <iostream>
#include <locale>
#include <iomanip>
#include <string>
#include "parameter.h"

class Trip {
protected:
  std::string destination;
  int travelDistance;
  double emissions = 0.0;
  
public:
  Trip(const std::string &destination, int travelDistance);
  virtual ~Trip();
  double singleEmissions() const;
  double totalEmissions() const;
  void printEmissions() const;
};