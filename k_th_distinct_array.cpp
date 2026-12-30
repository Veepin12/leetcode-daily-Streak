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

    string s( vector<string> & arr , int k){

        int n = 0;

        vector<string > dist;

        for( int i = 0; i < n; i++){
            bool isdist = true;
            string curr = arr[i];

            

            for( int j = 0 ; j < n; i++){
                if( j == i) continue;

                if( arr[j] == curr){
                    isdist = false;
                    break;

                }
            }
            if( isdist){
                    dist.push_back(curr);
                }
        }

        if( dist.size() < k) return "";

        return dist[k - 1];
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