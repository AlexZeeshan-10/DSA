#include <iostream>
#include <string>
#include <unordered_map>

class RomanToInteger
{
public:
    int number(char c)
    {
        static const std::unordered_map<char, int> roman = {
            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};

        return roman.at(c);
        /*
        - static: Initializes the hashmap only once.
        - const: Prevents accidental modification.
        - .at(): Safely checks whether the key exists instead of silently inserting a new entry.
        */
    }

public:
    int romanToInt(std::string roman)
    {
        int sum = 0, index = 0;
        while (index < roman.size() - 1)
        {
            if ((number(roman[index])) < number(roman[index + 1]))
                sum -= number(roman[index++]);

            else
                sum += number(roman[index++]);
        }

        sum += number(roman[index]);
        return sum;
    }
};

int main()
{
    std::string roman;
    std::getline(std::cin, roman);
    RomanToInteger r;
    std::cout << r.romanToInt(roman) << std::endl;
    return 0;
}