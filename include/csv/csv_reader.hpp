#pragma once
#include <vector>
#include <iostream>
#include <string>


class CSVReader
{
public:
    CSVReader(std::string f);
    std::vector<std::string> read_row(std::ifstream& file, std::string line);
    std::vector<std::string> names;
    std::vector<std::vector<std::string>> data;
    void display_rows(void);
};