#pragma once

#include <string>
#include <vector>
#include <iomanip>
#include <iostream>

class Emissionary {
public:
  void run();

private:
  struct Destination {
    int number;
    std::string name;
    int planeDistance;
    int trainDistance;
  };

  std::vector<Destination> destinations;

  void initializeDestinations();
  void printMenu() const;
  const Destination *selectDestination();
};
