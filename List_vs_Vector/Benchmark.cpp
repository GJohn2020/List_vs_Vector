#include "Benchmark.h"

#include <list>
#include <vector>
#include <algorithm>
#include <iostream>
#include <random>
#include <set>


Timer::Timer()
{
    reset();
}


void Timer::reset()
{
    start = std::chrono::steady_clock::now();
}


double Timer::elapsedMilliseconds() const
{
    auto end = std::chrono::steady_clock::now();

    return std::chrono::duration<double, std::milli>(end - start).count();
}



void benchmarkVector(const std::vector<int>& numbers)
{
    std::vector<int> data;


    // INSERTION

    Timer insertTimer;

    for (int value : numbers)
    {
        auto position = std::lower_bound(
            data.begin(),
            data.end(),
            value);

        data.insert(position, value);
    }


    double insertTime = insertTimer.elapsedMilliseconds();


    std::cout << "\nVector\n";
    std::cout << "Insertion: "
        << insertTime
        << " ms\n";


    // REMOVAL

    std::mt19937 generator(std::random_device{}());


    Timer removeTimer;


    while (!data.empty())
    {
        std::uniform_int_distribution<size_t> distribution(
            0,
            data.size() - 1);


        size_t position = distribution(generator);


        data.erase(data.begin() + position);
    }


    double removeTime = removeTimer.elapsedMilliseconds();


    std::cout << "Removal: "
        << removeTime
        << " ms\n";
}





void benchmarkList(const std::vector<int>& numbers)
{
    std::list<int> data;


    // INSERTION

    Timer insertTimer;


    for (int value : numbers)
    {
        auto position = data.begin();


        while (position != data.end() && *position < value)
        {
            ++position;
        }


        data.insert(position, value);
    }


    double insertTime = insertTimer.elapsedMilliseconds();


    std::cout << "\nList\n";
    std::cout << "Insertion: "
        << insertTime
        << " ms\n";



    // REMOVAL

    std::mt19937 generator(std::random_device{}());


    Timer removeTimer;


    while (!data.empty())
    {
        std::uniform_int_distribution<size_t> distribution(
            0,
            data.size() - 1);


        size_t position = distribution(generator);


        auto iterator = data.begin();


        for (size_t i = 0; i < position; i++)
        {
            ++iterator;
        }


        data.erase(iterator);
    }


    double removeTime = removeTimer.elapsedMilliseconds();


    std::cout << "Removal: "
        << removeTime
        << " ms\n";
}







void benchmarkSet(const std::vector<int>& numbers)
{
    std::set<int> data;


    // INSERTION

    Timer insertTimer;


    for (int value : numbers)
    {
        data.insert(value);
    }


    double insertTime = insertTimer.elapsedMilliseconds();


    std::cout << "\nSet\n";
    std::cout << "Insertion: "
        << insertTime
        << " ms\n";



    // REMOVAL

    std::mt19937 generator(std::random_device{}());


    Timer removeTimer;


    while (!data.empty())
    {
        std::uniform_int_distribution<size_t> distribution(
            0,
            data.size() - 1);


        size_t position = distribution(generator);


        auto iterator = data.begin();


        for (size_t i = 0; i < position; i++)
        {
            ++iterator;
        }


        data.erase(iterator);
    }


    double removeTime = removeTimer.elapsedMilliseconds();


    std::cout << "Removal: "
        << removeTime
        << " ms\n";
}







void benchmarkExtra(const std::vector<int>& numbers)
{

    std::cout << "\nExtra experiment: vector reserve\n";


    // WITHOUT reserve

    {
        std::vector<int> data;


        Timer timer;


        for (int value : numbers)
        {
            data.push_back(value);
        }


        double time = timer.elapsedMilliseconds();


        std::cout << "Without reserve: "
            << time
            << " ms\n";
    }



    // WITH reserve

    {
        std::vector<int> data;


        data.reserve(numbers.size());


        Timer timer;


        for (int value : numbers)
        {
            data.push_back(value);
        }


        double time = timer.elapsedMilliseconds();


        std::cout << "With reserve: "
            << time
            << " ms\n";
    }
}