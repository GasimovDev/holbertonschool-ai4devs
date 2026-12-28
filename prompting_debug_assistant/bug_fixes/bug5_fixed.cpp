#include <iostream>
#include <vector>

// Return the percentage of samples that are above the limit.
double percent_above(const std::vector<int> &samples, int limit)
{
    int above = 0;
    int total = samples.size();

    for (int sample : samples)
    {
        if (sample > limit)
            above++;
    }

    if (total == 0)
        return 0.0;

    double percent = static_cast<double>(above) / total * 100;
    return percent;
}

int main()
{
    std::vector<int> samples = {12, 80, 95, 40, 77, 30, 99, 10};

    std::cout << "Samples above 50: " << percent_above(samples, 50)
              << "%" << std::endl;
    return 0;
}
