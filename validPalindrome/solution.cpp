#include <string>
#include <cctype>

class Solution
{
private:
    std::string formatString(std::string s)
    {
        std::string output;
        output.reserve(s.size());

        for (auto c : s)
            if (std::isalnum(c))
                output.push_back(std::tolower(c));

        return output;
    }

public:
    bool isPalindrome(std::string s)
    {
        std::string clean = formatString(s);

        int left = 0, right = clean.size() - 1;
        while (left < right)
        {
            if (clean[left] != clean[right])
                return false;
            left++;
            right--;
        }

        return true;
    }
};