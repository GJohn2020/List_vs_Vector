//#include "Benchmark.h"
//#include "RandomGenerator.h"
//
//#include <iostream>
//
//
//int main()
//{
//    const size_t N = 400000;
//
//
//    auto numbers = generateDistinctRandomNumbers(N);
//
//
//    benchmarkVector(numbers);
//
//    benchmarkList(numbers);
//
//    benchmarkSet(numbers);
//
//    benchmarkExtra(numbers);
//}
#include "Benchmark.h"
#include "RandomGenerator.h"

#include <iostream>
#include <vector>


int main()
{
    std::vector<size_t> sizes =
    {
        100000,
        200000,
        300000
    };


    for (size_t N : sizes)
    {
        std::cout << "\n..........................\n";
        std::cout << "N = " << N << "\n";
        std::cout << "..........................\n";


        auto numbers = generateDistinctRandomNumbers(N);


        benchmarkVector(numbers);

        benchmarkList(numbers);

        benchmarkSet(numbers);

        benchmarkExtra(numbers);
    }
}