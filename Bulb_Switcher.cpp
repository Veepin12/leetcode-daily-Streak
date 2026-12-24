#include <iostream>
using namespace std;

class Solution{
    public:

    int bulb( int n){

        return sqrt(n);

    }
};

int main(){

    int n;
    cin>>n;

    Solution S;

    cout<<S.bulb(n)<<endl;
    return 0;
}