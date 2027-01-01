#include <iostream> 
using namespace std;

// // // second largest element in array
// // void secondlargest(int arr[],int n){
// //     int largest =INT_MIN; // assum all element are +ve
// //     int secondlargest = INT_MIN;
// //     // for(int i=0;i<n;i++){
// //     //     if(arr[i]> largest){
// //     //         largest = arr[i];
// //     //     }
// //     //      if(arr[i]> secondlargest && arr[i] != largest){
// //     //         secondlargest= arr[i];
// //     //     }
// //     // }
// //     // cout<<"largest is : "<< largest<<endl;

// //     for(int i=0;i<n;i++){
// //         if(arr[i]> largest){
// //             secondlargest= largest;
// //             largest= arr[i];
// //         }
// //         else if( secondlargest < arr[i] && arr[i]< largest){
// //                 secondlargest= arr[i];
// //             }
// //     }

// //       cout<<"largest: "<< largest<<endl;
// //     if(secondlargest == INT_MIN){
// //         cout<<"second largest doesn't exist"<<endl;
// //     }
// //     else{
// // cout<<"second largest: "<< secondlargest<<endl;
// //     }
  
    


// // } 

// // //  second smallest 
// // void secondsmallest (int arr[],int n){
// //     int smallest =INT_MAX;
// //     int secondsmallest =INT_MAX;

// //     for(int i=0; i<n;i++){
// //         if(arr[i]< smallest){
// //             secondsmallest= smallest;
// //             smallest=arr[i];
// //         }
// //         else if( arr[i] >smallest && arr[i] <secondsmallest){
// //             secondsmallest = arr[i];
// //         }
// //     }
// //     cout<<"smallest: "<<smallest<<endl;
// //     if( secondsmallest == INT_MAX){
// //         cout<<"second smallest doesn't exist"<<endl;
// //     }
// //     else{
// //  cout<<"secondsmallest: "<<secondsmallest<<endl;
// //     }
   
// // }


// // //  CHECK IF ARRAY IS SORTED 
// // bool issorted (int arr[], int n){
// //     for(int i=0;i<n;i++){
// //         if(arr[i]>arr[i+1]){
// //             return false;
// //         }
// //     }
// //     return true;
// // }

// // // remove duplicates in place from sorted array
// // void removedupli (int arr[], int n){
// //     int i=0;
// //     for(int j=1;j<n;j++){
// //         if(arr[j] != arr[i]){
// //             arr[i+1]= arr[j];
// //             i++;
// //         }
// //     }
// //     for( int k=0;k<i+1 ;k++){
// //         cout<<arr[k]<<" ";
// //     }
// // }

// // int main(){
// //  int arr[6] ={1,1,2,2,3,3};
// // //  secondlargest(arr,6);
// // //  secondsmallest(arr,6);
// // //  bool ans =issorted(arr,6);
// // //  cout<<ans;
// // removedupli(arr,6);


// // }


// // <!------------------------------Lecture 2 --------------------------------------!>

// // ROTATE ARRAY TO LEFT SIDE K TIME

// void print(int arr[],int n){
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

// void leftrotate (int arr[], int n,int k){
//     k= k%n;
//     int j=0;
//    while( j<k){

// for(int i=1;i<n;i++){
//         swap(arr[i],arr[i-1]);}
//                 j++;
//     }  print(arr,n);
// }

// // OPTIMISED WAY 
// void reverse(int arr[],int s, int e){
//     while(s<e){
//         swap(arr[s++],arr[e--]); 
//     }
// }
// void leftrotate1(int arr[],int n, int k){
//      reverse(arr,0,n-1);
    
//      reverse(arr,0,n-1-k);
//      reverse(arr,n-k,n-1);

//      print(arr,n);
// }

// //  RIGHT ROTATION OF ARRAY 
//  void rightrotate(int arr[], int n, int k){
//         k = k%n;
//     //  brute method
//     int j=0;
//     while( j<k){
//         for(int i=n-1;i>0;i--){
//         swap(arr[i-1], arr[i]); }
//                 j++;
//     }
//     print(arr,n);
   
//  }

// //  OPTIMISED WAY 
// void rightrotate1(int arr[], int n, int k){
//     k = k%n;
//     reverse(arr,0,n-1);
//     reverse(arr,0,k-1);
//     reverse(arr,k,n-1);

//     print(arr,5);
// }

// //  MOVE ALL ZERO AT THE END SIDE OF ARRAY KEEPING THE ELEMENTS ORDER SAME

// // using two pointer 
// void movezero(int arr[],int n){
//     int i=0;
//     for(int j=0; j<n;j++){
//         if(arr[j] != 0){
//             swap(arr[i], arr[j]);
//             i++;
//         }
//     }
//     print(arr,n);
    
// }

// // UNION OF TWO SORTED ARRAYS

// // plus one to any array
// class Solution {
// public:
//     vector<int> plusOne(vector<int>& digits) {
//         // first reverse then add then reverse
//         reverse(digits.begin(),digits.end());
//         int i=0;
//         int carry=1;
//         while(i<digits.size())
//         {
//             digits[i]+=carry;
//             if(digits[i]<10){
//                 reverse(digits.begin(),digits.end());
//                 return digits;
//             }
//             digits[i++]=0;
//             carry=1;
//         }
//         if(carry==1){
//             digits.push_back(1);
//             reverse(digits.begin(),digits.end());
//             return digits;
//         }
//         return digits;
        
//     }
// };

// int main(){
//     int arr[10] ={5,0,0,1,2,0,3,4,0,5};
//     // leftrotate(arr,5,3);
//     // leftrotate1(arr,5,3);
//     // rightrotate1(arr,5,2);
//     movezero(arr,10);

// }


// #include <iostream>
// #include <algorithm>
// using namespace std;

// struct Node {
//     int key;
//     Node* left;
//     Node* right;
//     int height;

//     Node(int val) {
//         key = val;
//         left = right = nullptr;
//         height = 1;
//     }
// };

// // Get height
// int getHeight(Node* root) {
//     if (root == nullptr) return 0;
//     return root->height;
// }

// // Get balance factor
// int getBalance(Node* root) {
//     if (root == nullptr) return 0;

//     return getHeight(root->left) -
//            getHeight(root->right);
// }

// // Right rotation (LL case)
// Node* rightRotate(Node* y) {
//     Node* x = y->left;
//     Node* T2 = x->right;

//     x->right = y;
//     y->left = T2;

//     y->height = 1 + max(getHeight(y->left),
//                         getHeight(y->right));

//     x->height = 1 + max(getHeight(x->left),
//                         getHeight(x->right));

//     return x;
// }

// // Left rotation (RR case)
// Node* leftRotate(Node* x) {
//     Node* y = x->right;
//     Node* T2 = y->left;

//     y->left = x;
//     x->right = T2;

//     x->height = 1 + max(getHeight(x->left),
//                         getHeight(x->right));

//     y->height = 1 + max(getHeight(y->left),
//                         getHeight(y->right));

//     return y;
// }

// // AVL insertion
// Node* insert(Node* root, int key) {

//     // Normal BST insertion
//     if (root == nullptr)
//         return new Node(key);

//     if (key < root->key)
//         root->left = insert(root->left, key);

//     else if (key > root->key)
//         root->right = insert(root->right, key);

//     else
//         return root;  // Ignore duplicates

//     // Update height
//     root->height = 1 + max(getHeight(root->left),
//                            getHeight(root->right));

//     // Check balance factor
//     int balance = getBalance(root);

//     // LL Case
//     if (balance > 1 && key < root->left->key)
//         return rightRotate(root);

//     // RR Case
//     if (balance < -1 && key > root->right->key)
//         return leftRotate(root);

//     // LR Case
//     if (balance > 1 && key > root->left->key) {
//         root->left = leftRotate(root->left);
//         return rightRotate(root);
//     }

//     // RL Case
//     if (balance < -1 && key < root->right->key) {
//         root->right = rightRotate(root->right);
//         return leftRotate(root);
//     }

//     return root;
// }

// // Inorder traversal
// void inorder(Node* root) {
//     if (root == nullptr) return;

//     inorder(root->left);
//     cout << root->key << " ";
//     inorder(root->right);
// }

// int main() {
//     Node* root = nullptr;

//     int arr[] = {10, 20, 15, 14, 12, 21, 25,
//                  30, 89, 36, 31, 29, 15};

//     for (int val : arr) {
//         root = insert(root, val);
//     }

//     cout << "Inorder Traversal: ";
//     inorder(root);

//     return 0;
// }

int digitsum(int n){
    if(n<10) return n;
    int sum=0;
    while(n){
        int rem= n%10;
        sum+=rem;
        n/=10;
    }
    return sum;
}

int main(){
    cout<<digitsum(15);
    cout<<endl;
    cout<<digitsum(1);
    cout<<endl;
    cout<<digitsum(10);
    cout<<endl;
    cout<<digitsum(1222222);
    cout<<endl;
    
}



class Solution {
    private: 
    // findout digitsum
    int digitsum(int n){
        if(n<10) return n;
        int sum=0;
        while(n){
            int rem= n%10;
            sum+=rem;
            n/=10;
        }
        return sum;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,int> mp;
        int n= nums.size();
        for(int i=0;i<n;i++){
            mp[i]= digitsum(nums[i]);
        }
        int count=0;
        for(int i=0;i<mp.size();i++){
            for(int j= i+1;j<mp.size();j++){
                if(mp[i]==mp[j]){
                    if((j-i)>=d){
                        count++;
                    }
                }
            }
        }
        return count;
    }
};
class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if (k % 2 == 0 || k % 5 == 0)
            return -1;

        int rem = 0;

        for (int len = 1; len <= k; len++) {
            rem = (rem * 10 + 1) % k;

            if (rem == 0)
                return len;
        }

        return -1;
    }
};
class Solution {
public:
    long long minimumPerimeter(long long neededApples) {
        long long r = 1;

        while (2 * r * (r + 1) * (2 * r + 1) < neededApples) {
            r++;
        }

        return 8 * r;
    }
};

class Solution {
public:
    vector<int> closestDivisors(int num) {

        int a = num + 1;
        int b = num + 2;

        int x = 1, y = a;
        int minDiff = INT_MAX;

        for (int i = sqrt(a); i >= 1; i--) {
            if (a % i == 0) {
                int j = a / i;

                if (j - i < minDiff) {
                    minDiff = j - i;
                    x = i;
                    y = j;
                }
                break;
            }
        }

        for (int i = sqrt(b); i >= 1; i--) {
            if (b % i == 0) {
                int j = b / i;

                if (j - i < minDiff) {
                    minDiff = j - i;
                    x = i;
                    y = j;
                }
                break;
            }
        }

        return {x, y};
    }
};

class Solution {
public:
    long long mod = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b % 2 == 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }

        return ans;
    }

    int countGoodNumbers(long long n) {
        long long even = (n + 1) / 2;
        long long odd = n / 2;

        long long first = power(5, even);
        long long second = power(4, odd);

        return (first * second) % mod;
    }
};
class Solution {
public:
    int reverseNumber(int x) {
        int rev = 0;

        while (x > 0) {
            rev = rev * 10 + x % 10;
            x /= 10;
        }

        return rev;
    }

    bool sumOfNumberAndReverse(int num) {
        for (int x = 0; x <= num; x++) {
            if (x + reverseNumber(x) == num) {
                return true;
            }
        }

        return false;
    }
};
class Solution {
public:
    int countDifferentSubsequenceGCDs(vector<int>& nums) {

        int mx = *max_element(nums.begin(), nums.end());

        vector<bool> present(mx + 1, false);

        for (int x : nums) {
            present[x] = true;
        }

        int ans = 0;

        for (int x = 1; x <= mx; x++) {

            int currentGCD = 0;

            for (int j = x; j <= mx; j += x) {

                if (present[j]) {
                    currentGCD = gcd(currentGCD, j);
                }

                if (currentGCD == x) {
                    ans++;
                    break;
                }
            }
        }

        return ans;
    }
};

class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {

        int total = numBottles;
        int empty = numBottles;

        while (empty >= numExchange) {

            int newBottles = empty / numExchange;

            total += newBottles;

            empty = empty % numExchange + newBottles;
        }

        return total;
    }
};
class Solution {
public:
    bool isPrime(int x) {
        if (x < 2) return false;

        for (int i = 2; i * i <= x; i++) {
            if (x % i == 0) {
                return false;
            }
        }

        return true;
    }

    bool isThree(int n) {
        int root = sqrt(n);

        if (root * root != n) {
            return false;
        }

        return isPrime(root);
    }
};
class Solution {
public:
    bool checkPerfectNumber(int num) {

        if (num <= 1) return false;

        int sum = 1;

        for (int i = 2; i * i <= num; i++) {

            if (num % i == 0) {

                sum += i;

                if (i != num / i) {
                    sum += num / i;
                }
            }
        }

        return sum == num;
    }
};

class Solution {
public:
    int countTriples(int n) {

        int count = 0;

        for (int a = 1; a <= n; a++) {

            for (int b = 1; b <= n; b++) {

                int sum = a * a + b * b;

                int c = sqrt(sum);

                if (c <= n && c * c == sum) {
                    count++;
                }
            }
        }

        return count;
    }
};