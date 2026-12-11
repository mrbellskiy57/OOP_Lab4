#pragma once
#include "Sources.h"
#include <map>
#include <ostream>

class Freq
{
private:
    std::map<int, long long> frequencies;
    long long sum = 0;

public:
    virtual void Calc(SBase& source);
    virtual ~Freq() = default;

    friend std::ostream& operator<<(std::ostream& out, const Freq& freq);
};

class Diap : public Freq
{
private:
    int minimum = 0;
    int maximum = 0;
    long long count = 0;

public:
    void Calc(SBase& source) override;

    friend std::ostream& operator<<(std::ostream& out, const Diap& diap);
};