#include <iostream>
using namespace std;

/*
path is just a connection bw nodes or say vertex which are reachable means no missing node in path 
node can't appear twice in a path

total degree of a graph = 2* no of edges
*/

// matrix based initialisation 
int main(){
    int n,m;
    cin>>n>>m;
    int arr[n+1][m+1];
    for(int i=0;i<m;i++){
        int u ,v;
        cin>>u>>v;
        arr[u][v]= 1;
    }
}

// int main(){

//     return 0;
// }