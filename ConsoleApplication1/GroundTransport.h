#pragma once
#include "Transport.h"
#include <functional>
#include <vector>
#include <iostream>
#include <memory>

class GroundTransport : public Transport 
{
public:
    GroundTransport(double speed, double moveTime, const std::vector<double>& restTimes);
    double calculateTime(double distance) const override;

private:
    double baseNewton;
    double moveTime;
    std::vector<double> restTimes;
};
