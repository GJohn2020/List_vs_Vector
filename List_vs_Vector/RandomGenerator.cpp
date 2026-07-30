#include "RandomGenerator.h"

#include <algorithm>
#include <numeric>
#include <random>


std::vector<int> generateDistinctRandomNumbers(std::size_t count)
{
    std::vector<int> numbers(count);

	// Fill the vector with distinct numbers from 1 to count
    std::iota(numbers.begin(), numbers.end(), 1);

    // Random number generator
    std::mt19937 generator(std::random_device{}());

    // Shuffle 
    std::shuffle(numbers.begin(), numbers.end(), generator);

    return numbers;
}