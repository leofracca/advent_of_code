#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_map>
#include <algorithm>

void parseInput(std::ifstream& input, std::vector<int>& ids)
{
    int id;
    while (input >> id)
    {
        ids.push_back(id);
    }
}

int solution1(const std::vector<int>& ids)
{
    std::unordered_map<int, int> countMap;
    
    for (int id : ids)
    {
        countMap[id]++;
    }

    // Find 3 most common ids
    std::vector<std::pair<int, int>> countVec(countMap.begin(), countMap.end());
    std::sort(countVec.begin(), countVec.end(), [](const auto& a, const auto& b) {
        return a.second > b.second; // Sort by count descending
    });

    return countVec[0].first * countVec[1].first * countVec[2].first;
}

int solution2(const std::vector<int>& ids)
{
    std::unordered_map<int, int> countMap;
    
    for (int id : ids)
    {
        countMap[id]++;
    }

    // Find 3 least common ids
    std::vector<std::pair<int, int>> countVec(countMap.begin(), countMap.end());
    std::sort(countVec.begin(), countVec.end(), [](const auto& a, const auto& b) {
        return a.second < b.second; // Sort by count descending
    });

    return countVec[0].first * countVec[1].first * countVec[2].first;
}

int main()
{
    std::ifstream input("input.txt");
    std::vector<int> ids;

    parseInput(input, ids);

    std::cout << solution1(ids) << std::endl;
    std::cout << solution2(ids) << std::endl;
}