#pragma once
#include "GroundTransport.h"

class Centaur : public GroundTransport 
{
public:
    Centaur();
    std::string getName() const override;
};
