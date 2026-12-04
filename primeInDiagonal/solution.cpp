#include <algorithm>
#include <vector>
#include <iostream>
using namespace std;

class Solution
{

private:
    bool isPrime(int n)
    {
        if (n < 2) return false;
        if( n == 2 || n == 3) return true;
        if( n % 2 == 0 || n % 3 == 0 ) return false;

        for (int i = 5; i * i <= n; i+=6)
        {
            if (n % i == 0 || n % (i+2) == 0)
                return false;
        }

        return true;
    }

public:
    int diagonalPrime(vector<vector<int>> &nums)
    {
        int maxPrime = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++)
        {
            int d1 = nums[i][i];
            if(d1 > maxPrime && isPrime(d1)) {
                maxPrime = d1;
            }

            int d2 = nums[i][n-1-i];
            if(d2 > maxPrime && isPrime(d2)) {
                maxPrime = d2;
            }
         
        }

        return maxPrime;
    }
};

int main()
{
    Solution s;
    // TODO: quick tests
    return 0;
}
