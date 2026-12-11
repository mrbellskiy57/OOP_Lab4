#include "Calc.h"

using namespace std;

void Freq::Calc(SBase& source)
{
    frequencies.clear();
    sum = 0;

    int number = source.Get();
    while (number >= 0)
    {
        frequencies[number]++;
        sum += number;
        number = source.Get();
    }
}

void Diap::Calc(SBase& source)
{
    minimum = 0;
    maximum = 0;
    count = 0;

    int number = source.Get();
    while (number >= 0)
    {
        if (count == 0 || number < minimum)
        {
            minimum = number;
        }

        if (count == 0 || number > maximum)
        {
            maximum = number;
        }

        count++;
        number = source.Get();
    }
}

ostream& operator<<(ostream& out, const Freq& freq)
{
    out << "Frequencies:" << endl;
    for (const auto& item : freq.frequencies)
    {
        out << item.first << ": " << item.second << endl;
    }
    out << "Sum: " << freq.sum;
    return out;
}

ostream& operator<<(ostream& out, const Diap& diap)
{
    out << "Count: " << diap.count;
    if (diap.count > 0)
    {
        out << endl << "Min: " << diap.minimum
            << endl << "Max: " << diap.maximum;
    }
    return out;
}