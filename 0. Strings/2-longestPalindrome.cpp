#include <iostream>
#include <string>
#include <map>

int longestPalindrome(std::string s)
{
    std::map<char, int> mpp;

    for (auto it : s)
        mpp[it]++;

    int ans = 0;
    bool hasOdd = false;

    for (auto it : mpp)
    {
        if (it.second % 2 == 0)
            ans += it.second;
        else
        {
            ans += it.second - 1;
            hasOdd = true;
        }
    }

    return ans + (hasOdd ? 1 : 0);
}

int main()
{
    std::string s1;
    std::getline(std::cin, s1);
    std::cout<<longestPalindrome(s1);
}