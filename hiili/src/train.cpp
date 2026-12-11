#include "train.h"


// päästöasetin
Train::Train(const std::string &destination, int travelDistance)
    : Trip(destination, travelDistance) {

  emissions = TRAIN_EMISSIONS;
}

// Destructor
Train::~Train() = default;