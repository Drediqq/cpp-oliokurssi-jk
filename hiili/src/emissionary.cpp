#include "emissionary.h"
#include "plane.h"
#include "train.h"


// matkakohteet
void Emissionary::initializeDestinations() {
  destinations = {
                    // valintanumero, kaupunki, lentomatka, junamatka
                  {1, "Tukholma", 1820, 2520},     
                  {2, "Oslo", 2600, 3600},
                  {3, "Kööpenhamina", 2800, 3800}, 
                  {4, "Berliini", 3240, 4600},
                  {5, "Pariisi", 4830, 6500},      
                  {6, "Lontoo", 4690, 6200},
                  {7, "Rooma", 5440, 7800},        
                  {8, "Madrid", 6930, 9500},
                  {9, "Praha", 3650, 5600},        
                  {10, "Varsova", 2860, 6200}
                };
}


// Matkakohteiden tulostus
void Emissionary::printMenu() const {
  std::cout << "Hiilijalanjälkilaskin" << std::endl;
  for (const Destination &destination : destinations) {
    std::cout << destination.number << ". " << destination.name << std::endl;
  }
}


// Käyttäjäsyötteen luku
const Emissionary::Destination *Emissionary::selectDestination() {
  while (true) {
    std::cout << "Valitse kaupunki: " << std::endl << ">";

    int selection;
    if (!(std::cin >> selection)) {
      std::cin.clear();
      std::cout << "Anna numero: " << std::endl;
      continue;
    }

    for (const Destination &destination : destinations) {
      if (destination.number == selection) {
        return &destination;
      }
    }

    std::cout << "Anna numero: " << std::endl;
  }
}


// "pääohjelma"
void Emissionary::run() {
  initializeDestinations();
  printMenu();

  const Destination *destination = selectDestination();


  Plane newPlane(destination->name, destination->planeDistance);
  Train newTrain(destination->name, destination->trainDistance);


  // Lentokoneen päästöt
  std::cout << std::endl << "Lentokone:" << std::endl;
  newPlane.printEmissions();


  // Junan päästöt
  std::cout << std::endl << "Sähköjuna:" << std::endl;
  newTrain.printEmissions();


  // Päästövertailu

  // yksittäinen ero
  const double savedSingle = newPlane.singleEmissions() - newTrain.singleEmissions();
  const double timesTravel = newPlane.singleEmissions() / newTrain.singleEmissions();
  // koko väestö ero
  const double savedPop = (newPlane.totalEmissions() - newTrain.totalEmissions()) / 1000.0;

  // Lopputulosteet
  std::cout << std::endl << "Vertailu:" << std::endl;

  std::cout << std::fixed << std::setprecision(1)
            << "Junalla syntyy yhdellä matkustajalla " << savedSingle
            << " kg vähemmän CO₂e." << std::endl;

  std::cout << std::fixed << std::setprecision(0)
            << "Koko väestön säästö olisi noin " << savedPop << " tonnia CO₂e."
            << std::endl;

  std::cout << std::fixed << std::setprecision(0)
            << "Junalla voisi siis kulkea " << timesTravel << " kertaa saman matkan."
            << std::endl;
}