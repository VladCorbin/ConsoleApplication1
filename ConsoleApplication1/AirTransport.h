#pragma once
#include "Transport.h"
#include <functional>
#include <vector>
#include <iostream>
#include <memory>

class AirTransport : public Transport 
{
public:
    AirTransport(double speed, std::function<double(double)> coefficientFunc);
    double calculateTime(double distance) const override;

private:
    std::function<double(double)> coefficientFunc;
};
