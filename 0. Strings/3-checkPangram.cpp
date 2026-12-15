#include <iostream>
#include <string>
#include <vector>

class Pangram
{
public:
    bool checkPangram(std::string sentence)
    {
        std::vector<int> ans(26, 0);
        for (size_t i = 0; i < sentence.size(); ++i)
        {
            ans[sentence[i] - 'a'] += 1;
        }

        for (size_t i = 0; i < ans.size(); ++i)
        {
            if (ans[i] == 0)
                return false;
        }
        return true;
    }
};

int main()
{
    std::string s1;
    std::getline(std::cin, s1);
    Pangram ans;
    std::cout << (ans.checkPangram(s1) == true) ? "Is Pangram"
                                                : "Not Pangram";
}