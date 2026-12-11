#pragma once
#include <cstddef>
#include <fstream>
#include <vector>

class SBase
{
public:
    virtual int Get() = 0;
    virtual ~SBase() = default;
};

class SFile : public SBase
{
private:
    std::ifstream file;

public:
    explicit SFile(const char* fileName);
    ~SFile() override;
    int Get() override;
};

class SKbrd : public SBase
{
public:
    int Get() override;
};

class SQueue : public SBase
{
private:
    std::vector<int> numbers;
    std::size_t next = 0;

public:
    explicit SQueue(std::size_t length);
    int Get() override;
};