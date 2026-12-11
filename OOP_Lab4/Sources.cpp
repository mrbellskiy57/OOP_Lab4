#include "Sources.h"
#include <cstdlib>
#include <iostream>

using namespace std;

SFile::SFile(const char* fileName)
{
    file.open(fileName);
    if (!file.is_open())
    {
        cerr << "Cannot open " << fileName << endl;
    }
}

SFile::~SFile()
{
    if (file.is_open())
    {
        file.close();
    }
}

int SFile::Get()
{
    int number;
    if (file >> number)
    {
        return number;
    }
    return -1;
}

int SKbrd::Get()
{
    int number;
    if (cin >> number)
    {
        return number;
    }
    return -1;
}

SQueue::SQueue(size_t length)
    : numbers(length)
{
    for (size_t i = 0; i < numbers.size(); i++)
    {
        numbers[i] = rand() % 10;
    }
}

int SQueue::Get()
{
    if (next == numbers.size())
    {
        return -1;
    }

    int number = numbers[next];
    next++;
    return number;
}