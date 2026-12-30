#include "csv/csv_reader.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <array>


CSVReader::CSVReader(std::string f) {
    std::ifstream csv_file(f);
    std::string line;
    
    // read column names from header
    std::getline(csv_file, line);
    names = read_row(csv_file, line);

    while (std::getline(csv_file, line)) {
        std::vector<std::string> row = read_row(csv_file, line);
        data.push_back(row);
    }
}

std::vector<std::string> CSVReader::read_row(std::ifstream& file, std::string line) {
    std::stringstream ss(line);
    std::string field;
    std::vector<std::string> row;

    while (std::getline(ss, field, ',')) {
        row.push_back(field);
    }
    return row;
}

void CSVReader::display_rows(void) {
    for (auto row : names) {
        std::cout << row << " ";
    }
    std::cout << std::endl;

    for (auto row : data) {
        for (auto field : row) {
            std::cout << field << " ";
        }
        std::cout << std::endl;
    }
}