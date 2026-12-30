#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>
using namespace std;

class Solution{
public:
    string kthDistinct(vector<string>& arr, int k){
        unordered_map<string, int> frequency;

        for (const string& value : arr) {
            frequency[value]++;
        }

        for (const string& value : arr) {
            if (frequency[value] == 1 && --k == 0) {
                return value;
            }
        }

        return "";
    }
};
int main(){
    vector<string> nums = { "aaa" , "aa" , "a"};
    Solution S;
    int k;
    cin >> k;
    cout << S.kthDistinct(nums, k) << endl;
    return 0;
}