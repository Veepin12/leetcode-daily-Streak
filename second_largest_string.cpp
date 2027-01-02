/*Given an alphanumeric string s, return the second largest numerical digit that appears in s, or -1 if it does not exist.

An alphanumeric string is a string consisting of lowercase English letters and digits.

 

Example 1:

Input: s = "dfa12321afd"
Output: 2
Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.
Example 2:

Input: s = "abc1111"
Output: -1
Explanation: The digits that appear in s are [1]. There is no second largest digit. 
 

Constraints:

1 <= s.length <= 500
s consists of only lowercase English letters and digits.
*/

#include <iostream>
using namespace std;
class Solution {
public:
    int secondHighest(string s) {

        int first = -1;
        int second = -1;

        for( char ch : s){

            if( isdigit(ch)){

            int number = ch - '0';
            if( number > first){
                second = first;
                first = number;
            }
            else if( number < first && number > second){
                second = number;
            }
        }
    }

            


        return second;
        
    }
    
    
};

int main(){

    string s;
    cin>>s;
    Solution S;

    cout<<S.secondHighest(s)<<endl;
    return 0;
}