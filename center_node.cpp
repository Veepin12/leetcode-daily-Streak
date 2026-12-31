/*Approach

Take the first two edges.
Check whether edges[0][0] appears in the second edge.
If it does, return edges[0][0].
Otherwise, return edges[0][1].
There is no need to check the remaining edges because the input is guaranteed to be a valid star graph.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution{
    public:

    int node( vector<vector<int>> & edges){

        int a = edges[0][0];
        int b = edges[0][1];
        int c = edges[1][0];
        int d = edges[1][1];

        return ( a == c || a == d) ? a : b;
    }
};
int main(){

    int n;
    cin>>n;

    vector<vector<int>> edges(n , vector<int> ( 2 ));

    for( int i = 0; i < n; i++){
        for( int j = 0; j < 2; j++){
            cin>>edges[i][j];
        }
    }

    Solution S;

    cout<<S.node(edges)<<endl;
    return 0;
}