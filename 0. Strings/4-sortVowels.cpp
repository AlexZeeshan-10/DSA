#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

class vowels
{
public:
    std::string sortVowels(std::string word)
    {
        std::vector<char> temp;
        for (int i = 0; i < word.size(); ++i)
        {
            if (word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'o' || word[i] == 'A' || word[i] == 'E' || word[i] == 'I' || word[i] == 'O' || word[i] == 'U')
            {
                temp.push_back(word[i]);
                word[i] = '#';
            }
        }
        std::sort(temp.begin(), temp.end());
        int j = 0;
        for (int i = 0; i < word.size(); ++i)
        {
            if (word[i] == '#')
            {
                word[i] = temp[j++];
            }
        }
        return word;
    }
};

int main()
{
    std::string word;
    std::getline(std::cin, word);
    vowels v;
    std::cout << v.sortVowels(word);
    return 0;
}