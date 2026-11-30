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
    // n= vertex ; m= edges
    int arr[n+1][m+1];
    for(int i=0;i<m;i++){
        int u ,v;
        cin>>u>>v;
        // for indirected graph
        arr[u][v]= 1;
        arr[v][u]= 1;
        // for directed graph 
        arr[u][v]= 1;
        
    }


    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j] != 1){
                cout<<"0"<<" ";
            }
            else{
                cout<<arr[i][j]<<" ";

        }  
    }
      cout<<endl;
}
}

int main(){

    // // using list for storing directed and indirected graph 
    // int n,m;
    // cin>>n>>m;
    // vector<int> adj[n+1];
    // for(int i=0;i<m;i++){
    //     int u,v;
    //     cin>>u>>v;
    //     // for indirected
    //     adj[u].push_back(v);
    //     adj[v].push_back(u);

    //     // for directed
    //     adj[u].push_back(v);
        
    // }
    // return 0;

    // if weighted graph
    int n,m;
    cin>>n>>m;
    vector <pair<int,int>> adj[n+1];
    // one for vertex another for weight
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

}

// traversal in graph
// BFS breadth first search level wise
vector<int> bfsongraph(int v,vector<int> adj[]){
    // just put first vertex in queue 
    // pop from queue and add adj of particular element and push them to queue and repeat it untill queue is not empty
    queue<int> temp;
    int vis[n]={0};
    vis[0]=1;
    temp.push(0); // its a zero indexing base graph
    vector<int> bfs;
    while(!temp.empty()){
        int node= temp.front();
        temp.pop();
        bfs.push_back(node);

        for(auto i: adj[node]){
            if(!vis[i]){
                vis[i]=1;
                temp.push(i);
            }
        }
    }
}

// DFS depth first search
void dfss(int node,vector<int> adj[],vector<int> ls,int vis[]){
    vis[node]=1;
    ls.push_back(node);
    // traversal all its neighbours
    for(auto it: adj[node]){
        if(!vis[it]){
            dfss(it,adj,ls,vis);
        }
    }
}
vector<int> dfs(int v, vector<int> adj[]){
    vector<int> ls;
    int n;
    int vis[n]={0};
    int start=0;
    dfss(start,adj,ls,vis);
    return ls;
    
}
//  connected graph
// n graph not connected on by one but if we want to make them or connect them in single one 
void connectgraph(int start){
    int vis[n]={0};
    for(int i=1;i<10;i++){
        if(!vis[i]){
            traversal(i);
            vis[i]=1;
        }
    }

}

//  spanning tree
// having n node and n-1 edges and every node i sreachable from all nodes
// mst means having min sum 