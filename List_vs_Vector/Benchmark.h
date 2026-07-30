#pragma once

#include <chrono>
#include <vector>


void benchmarkVector(const std::vector<int>& numbers);

void benchmarkList(const std::vector<int>& numbers);

void benchmarkSet(const std::vector<int>& numbers);

void benchmarkExtra(const std::vector<int>& numbers);



class Timer
{
public:

    Timer();

    void reset();

    double elapsedMilliseconds() const;


private:

    std::chrono::steady_clock::time_point start;
};