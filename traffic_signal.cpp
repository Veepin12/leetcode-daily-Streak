#include  <iostream>
using namespace std;


class Solution{
    public:

    string f( int n){

        if( n == 0) return "Green";
        if( n == 30) return "Yellow";
        if( n > 30 && n <= 90) return "Red";
        else return "Invalid";
    }
};
int main(){

    int n;
    cin>>n;

    Solution S;
    cout<<S.f(n)<<endl;
    return 0;
}