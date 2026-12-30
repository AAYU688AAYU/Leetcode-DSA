#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> counter;

    
        for (const string& s : arr) {
            counter[s]++;
        }

        
        for (const string& s : arr) {
            if (counter[s] > 1) {
                continue;
            }
            k--;
            if (k == 0) {
                return s;
            }
        }

        return "";
    }
};