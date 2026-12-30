#include <iostream>
#include <unordered_map>
#include <unordered_set>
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


    string f( vector<string > & arr , int k){

        unordered_set<string > distinct;
        unordered_set<string> duplicate;

        for( auto ele : arr){

            if( duplicate.count(ele)){
                continue;
            }

            if( distinct.count(ele)){
                distinct.erase(ele);
                duplicate.insert(ele);
            }

            else{
                distinct.insert(ele);
            }


            for( auto ele : arr){
                if( ! duplicate.count(ele)){
                    k--;
                }
            

            if( k == 0) return ele;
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
    cout << S.f(nums, k) << endl;
    return 0;
}