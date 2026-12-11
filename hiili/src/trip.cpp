#include "trip.h"

Trip::Trip(const std::string &destination, int travelDistance) {
  this->destination = destination;
  this->travelDistance = travelDistance;
}

Trip::~Trip() = default;

double Trip::singleEmissions() const { 
  return travelDistance * emissions; 
}

double Trip::totalEmissions() const { 
  return singleEmissions() * POPULATION; 
}

void Trip::printEmissions() const {
  const double singleCoe = singleEmissions();
  const double allCoe = totalEmissions();

  /*
    Tuhaterotin defaulttaa ainakin omalla testauksella en_US.UTF-8, jolloin
    tuhaterotin on pilkku. Pakotetaan siis locale fi_FI.*, jotta tuhaterotin on
    välilyönti ja desimaalierotin on pilkku.
      https://en.cppreference.com/cpp/locale/locale
  */
  std::cout.imbue(std::locale("fi_FI.UTF-8"));

  std::cout << "Kohde: " << destination << std::endl;
  std::cout << "Matka: " << travelDistance << " km" << std::endl;
  std::cout << "Yksi matkustaja: " << singleCoe << " kg CO₂e" << std::endl;

  std::cout << std::fixed << std::setprecision(0)
            << "Koko väestö: " << allCoe / 1000.0 << " tonnia CO₂e"
            << std::endl;
}