#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <sstream>

std::vector<std::vector<std::size_t>> calculate_word_lengths(const std::string& filename)
{
    std::ifstream file(filename);
    std::vector<std::vector<std::size_t>> result;

    if (!file.is_open())
    {
        std::cerr << "Error opening file" << std::endl;
        return result;
    }

    std::string line;

    while (std::getline(file, line))
    {
        std::vector<std::size_t> lengths;
        std::istringstream stream(line);
        std::string word;

        while (stream >> word)
        {
            lengths.push_back(word.size());
        }

        result.push_back(lengths);
    }

    return result;
}

int main()
{
    std::vector<std::vector<std::size_t>> result =
        calculate_word_lengths("input.txt");

    for (std::size_t i = 0; i < result.size(); ++i)
    {
        for (std::size_t j = 0; j < result[i].size(); ++j)
        {
            std::cout << result[i][j] << " ";
        }

        std::cout << std::endl;
    }

    return 0;
}