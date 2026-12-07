#include <vector>
#include <numeric>
#include <string>

using namespace std;

class Solution
{
public:
    int countBeautifulPairs(vector<int> &nums)
    {
        int count = 0, n = nums.size();
        for (int i = 0; i < n; i++)
        {
            int firstDigit = stoi(to_string(nums[i]).substr(0, 1));
            for (int j = i+1; j < n; j++)
            {
                int lastDigit = nums[j] % 10;
                if (gcd(firstDigit, lastDigit) == 1)
                    count++;
            }
        }

        return count;
    }
};