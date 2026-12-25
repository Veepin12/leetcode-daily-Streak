#include <iostream>
using namespace std;

class Solution{
public:


        int glow( int n , int m){

            if( n == 0 || m == 0) return 1;
            if( n == 1) return 2;
            if( n == 2) return m == 1 ? 3 : 4;
            if( m == 1) return 4;
             return m == 2 ? 7 : 8;
        }

};
int main(){

    int n , m;
    cin>>n>>m;



    Solution S;
    cout<<S.glow(n , m)<<endl;
    return 0;
}