#include <iostream>
#include <string>

class IpValidation
{
public:
    std::string checkIP(std::string IP)
    {
        std::string ans;
        for (char it : IP)
        {
            (it == '.') ? (void)(ans += "[.]")
                        : (void)(ans.push_back(it));
        }

        return ans;
    }
};

int main()
{
    std::string s1;
    std::getline(std::cin, s1);
    IpValidation check;
    std::cout << check.checkIP(s1) << std::endl;
}