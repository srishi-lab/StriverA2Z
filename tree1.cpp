#include <iostream>
using namespace std;

// define tree 
struct tree{
        int val;
        tree* left;
        tree* right;

        tree(){ val=0; left = right = nullptr;};
        tree(int a) {val = a; left = right = nullptr;};
        tree(int a, tree* leftnode, tree* rightnode){val = a; left= leftnode; right= rightnode;};
};

        // print tree node
        void print(tree* node){
            cout<<"node value is: "<< node->val<<endl;
            if(node->left){
                cout<<"left node is : "<<node->left->val<<endl; 
            }
            else{
                 cout<<"left node is : nullptr"<<endl;

            }
            if (node->right){
                cout<<"right node is: "<<node->right->val<<endl;
            }
            else{
                cout<<"right node is: nullptr"<<endl;
            }
        }

        // level order traversal (bottom to top then last right to left then left to right)
        // store top to bottom then use reverse

        vector<int> manualtraversal(tree* node){
            vector<vector<int>> toptobottom;
            queue<tree*> q;
            q.push(node);
            while(!q.empty()){
                int size = q.size();
                  vector<int> levelnodes;
                while(size--){
                  
                    tree* top = q.front();
                    q.pop();
                    levelnodes.push_back(top->val);

                    if(top->left) q.push(top->left);
                    if(top->right) q.push(top->right);
                    
                }
                toptobottom.push_back(levelnodes);
                
            }
            vector<int> ans;
            for(int i = toptobottom.size()-1; i>=0 ;i--){
                int n=2;
                if(n%2==0){
                    for(int j= toptobottom[i].size()-1;j>=0;j--){
                        ans.push_back(toptobottom[i][j]);
                    }
                }
                else{
                    for(int j= 0;j<toptobottom[i].size();j--){
                        ans.push_back(toptobottom[i][j]);
                    }

                }
                n+=1;
            }
            return ans;
            
        }

        // iterative inorder traversal 
        vector<int> itin(tree* node){
            stack<tree*> st;
            st.push(node);
            vector<int> ans;
            tree * curr = st.top();
            while(curr != nullptr || st.empty()){
                while(curr != nullptr){
                    st.push(curr);
                    curr = curr->left;
                }
                curr = st.top();
                st.pop();

                 ans.push_back(curr->val);
                curr = curr->right;
            }
            return ans;
        }

        

int main(){
    tree* trie = new tree(1,new tree(2,new tree(4), new tree(5)),new tree(3,new tree(6),new tree(7)));
    print(trie);
    print(trie->left);
    print(trie->right);


    // vector<int> answer;
    // answer = manualtraversal(trie);
    // for(int i=0;i<answer.size();i++){
    //     cout<<answer[i]<<" ";
    // }

    vector<int> answer;
    answer = itin(trie);
    for(int i=0;i<answer.size();i++){
        cout<<answer[i]<<" ";
    }
    

}
   