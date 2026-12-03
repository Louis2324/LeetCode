#include <numeric>
#include <unordered_map>
#include <vector>
#include <iostream>

using namespace std;

class Solution {
public:
     bool hasGroupsSizeX(vector<int>& deck) {

        if(deck.empty() || deck.size() == 1) return false;

        unordered_map<int, int> freqTable;
        for(auto card : deck) {
            freqTable[card] += 1;
        }
        
        int count = freqTable[deck[0]];
        for(auto it = freqTable.begin(); it != freqTable.end() ; it++) {
           int check = gcd(count, it->second);
           if(check == 1 ) return false;
           count = it->second; // Note: Look closely at what happens here on [1,1, 2,2,2,2, 3,3,3]
        }

        return true;
    }
};

int main() {
    Solution sol;

    // Pair of {input_deck, expected_output}
    vector<pair<vector<int>, bool>> testCases = {
        {{1, 2, 3, 4, 4, 3, 2, 1}, true},   // Example 1: Groups of 2
        {{1, 1, 1, 2, 2, 2, 3, 3}, false},  // Example 2: Counts are 3, 3, 2
        {{1}, false},                       // Edge case: Single card
        {{1, 1}, true},                     // Edge case: Minimum valid deck
        {{1, 1, 2, 2, 2, 2}, true},         // Different group counts (2 and 4 -> X=2)
        {{1, 1, 2, 2, 2, 2, 3, 3, 3}, false}// Trap case: Counts are 2, 4, 3
    };

    cout << boolalpha; // Prints "true"/"false" instead of 1/0

    for (size_t i = 0; i < testCases.size(); ++i) {
        vector<int> deck = testCases[i].first;
        bool expected = testCases[i].second;
        bool actual = sol.hasGroupsSizeX(deck);

        cout << "Test " << i + 1 << ": "
             << (actual == expected ? "PASS" : "FAIL")
             << " (Expected: " << expected << ", Got: " << actual << ")\n";
    }

    return 0;
}
