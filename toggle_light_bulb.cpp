#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

class Solution{
    public:

    vector<int> glow( vector<int> & nums){

        unordered_map<int , int> mp;

        for( int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }
        vector<int> ans;
        for( auto ele : mp){
            if( ele.second % 2 != 0){
                ans.push_back(ele.first);

            }
        }
        reverse(ans.begin() , ans.end());
        return ans;


        // other varient..

        int res[101] = {};
        for( int i : nums) res[i]++;

        vector<int> ans;
        for( int i = 1; i <= 100 ; i++){
            if( res[i] & 1) ans.push_back(i);
        }

        return ans;

    }
};
int main(){

    int n;
    cin>>n;
    vector<int> nums(n);

    for( int i =0; i < n; i++){
        cin>>nums[i];
    }

    Solution S;
     vector<int> res = S.glow( nums);

     for( int i = 0;i < res.size(); i++){
        cout<<res[i]<< " ";
     }
     cout<<endl;
    return 0;
}