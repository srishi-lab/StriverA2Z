#include <iostream>
#include<set>
using namespace std;

// // two sum
// // brute method
// vector<int> twosum(int arr[], int n,int target){
//     int i=0;
//     vector<int> ans;
//     while(i<n-1){
//    for(int j=i+1;j<n;j++){
//         if(arr[i] +arr[j]== target){
//             ans.push_back(i);
//             ans.push_back(j);
//         }   
//     }
//          i++;
//     }
//     return ans;
 
// }



// // max operation on array
// int maxoperations(vector<int> nums, int target)
// {

// }

// // rotate non negative elements
// // brute force
// void rotate(vector<int> nums,int k){
//     vector<int> temp;
//     int n= nums.size();
//     for(int i=0;i<n;i++){
//         if(nums[i]>=0){
//             temp.push_back(nums[i]);
//         }
//     }
//     // apply left rotation here
//     reverse(temp.begin(), temp.end());
//     reverse(temp.begin(),temp.end()-k);
//     reverse(temp.end()-k, temp.end());

//     // replace the order of non negative elements
//     int j=0;
//     for(int i=0;i<n;i++){
//         if(nums[i]>=0){
//             nums[i]=temp[j++];
//         }
//     }
//    for(int i=0;i<n;i++){
//     cout<<nums[i]<<" ";
//    }
//    cout<<endl;
// }


// //  kth largest element in array in sorted order (215)
// // bhut hi gnda process ghatiya 
// int kthlargest(vector<int> nums,int k){
//     int n= nums.size();
//     int index=0;
//     int largest= INT_MIN;
//     while(k>0){
//         largest = INT_MIN;
//         for(int i=0;i<n;i++){
//             if(nums[i]>=largest){
//                 largest= nums[i];
//                 index =i;
//             }
//         }
//         swap(nums[index],nums[n-1]);
//         n--;
//         k--;
//     }
//     return largest;
    
// }

// // UNION OF TWO SORTED ARRAY 
// // brute method

// vector<int> unionofarr (vector<int> a, vector<int> b){
//     int m= a.size(), n= b.size();
//     set<int> s;
//     vector<int> temp;

//     for(int i =0;i<m;i++){
//         s.insert(a[i]);
//     }

//     for(int i=0;i<n;i++){
//         s.insert(b[i]);
//     }
//     for(auto i:s){
//         temp.push_back(i);
//     }
//     return temp;

// }

// // optimal approach

// vector<int> unionarr(vector<int> a, vector<int> b){
//     int n= a.size();
//     int m= b.size();
//     vector<int> unionarr;

//     int x=0;
//     int y=0;

//     while(x<n && y<m){
//         if(a[x]<= b[y]){
//             if(unionarr.size() ==0 || unionarr.back() != a[x]){
//                 unionarr.push_back(a[x]);
//             }
//              x++;
//         }
//         else{
//             if(unionarr.size() ==0 || unionarr.back() != b[y]){
//                 unionarr.push_back(b[y]);
//             }
//             y++;
//         }

//     }

//     while(x<n){
//         if(a[x]<= b[y]){
//             if(unionarr.size() ==0 || unionarr.back() != a[x]){
//                 unionarr.push_back(a[x]);
//             }
//              x++;
//     }
// }

// while( y<m){
//     if(unionarr.size() ==0 || unionarr.back() != b[y]){
//                 unionarr.push_back(b[y]);
//             }
//             y++;

// }
// return unionarr;


// }
// // int main(){
// //     int arr[4] ={2,7,11,15};
// //     vector<int> ans = twosum(arr,4,9);
// //     for(int i=0;i<ans.size();i++){
// //         cout<<ans[i]<<" ";
// //     }

// //     vector<int> nums ={}
// // }


// // find missing number 
// int missingNumber(vector<int>& nums) {
//         // using map
//         unordered_map<int,int> mp;
//         int ans=0;
//         for(int i=0;i<=nums.size();i++){
//             mp[i]++;
//         }
//         for(int i=0;i<nums.size();i++){
//             mp[nums[i]]--;
//         }
//         for(auto i:mp){
//             if(i.second == 1){
//                ans=i.first;
//             }
//         }
//         return ans;
//     } // tc = n ; sc= n;

//     // more optimal 
// int missingNumber(vector<int>& nums){
//     // use sum of number method
//     int sum=0;
//     for(int i=0;i<=nums.size();i++){
//         sum+=i;
//     }
    
//     for(int i=0;i<nums.size();i++){
//         sum-=nums[i];
//     }
//     return sum;
// }

// //max consecutive ones 
//  int findMaxConsecutiveOnes(vector<int>& nums) {
//         int ans=0;
//         for(int i=0;i<nums.size();){
//             if(nums[i]==1){
//                 int count=0;
//                 int j=i;
//                 while(j<nums.size() && nums[j]!=0){
//                     count++;
//                     j++;
//                 }
//                 ans= max(ans,count);
//                 i=j;
//             }
//             else{
//      i++;
//             }
       
            
//         }
//         return ans;
//     }


// // optimised approach
// int findMaxConsecutiveOnes(vector<int>& nums){
    
//     int ans=0;
//     int count=0;
//     for(int i=0;i<nums.size();i++){
//         if(nums[i]==0){
//             count=0;
//         }
//         else{
//             count++;
//             ans= max(count,ans);
//         }
//     }
//     return ans;
// }

// // find single occured num rest are twice 
// int singleNumber(vector<int>& nums) {
//         int xorr =0;
//         for(int i=0;i<nums.size();i++){
//             xorr =xorr^nums[i];
//         }
//         return xorr;
//     }

// // LONGEST SUBARRAY WITH SUM K 
// // two pointer approach
// int longestsubarr(vector<int> arr,int k){
   
//     int left=0,right=0;
//     int n= arr.size();
//     int sum= arr[0];
//     int maxi=0;
//     while(right<n){
//         while(left<=right && sum>k){
//             sum-=arr[left];
//             left++;
//         }

//         if(sum==k)
//         {
//             maxi= max(right-left+1,maxi);
//         }
//         right++;
//         if(right<n) sum+=arr[right];

//     }
//     return maxi;
// }

// // subarray sum equal k (#560)
// // this is valid for only positive numbers

// int subarraySum(vector<int>& nums, int k) {
//         int count=0;
//     int left=0,right=0;
//     int n= nums.size();
//     int sum= nums[0];
    
//     while(right<n){
//         while(left<=right && sum>k){
//             sum-=nums[left];
//             left++;
//         }
//         if(sum==k){
//             count++;
//         }
//         right++;
//         if(right<n) sum+=nums[right];

//     }
//     return count;
//     }

//     // DUTCH NATIONAL FLAG ALGORITHM

//     void sortColors(vector<int>& nums) {
//         int n= nums.size();
//         int low=0;
//         int high=n-1;
//         int mid=0;

//         while(mid>=low && mid<=high){
//             if(nums[mid]==2){
//                 swap(nums[mid],nums[high--]);
//                 // not mid++ here part after mid is not sorted yet 
//             }
//             else if(nums[mid]==0){
//                 swap(nums[mid++],nums[low++]);
//                 // mid++ can coz left is sorted
//             }
//             else{
//                 mid++;
//             }
//         }
//     }


//     class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//     //     int n= nums.size();
//     //     // using map
//     //     unordered_map<int,int> mp;
//     //     for(int i:nums){
//     //         mp[i]++;
//     //     }
//     //     for(auto i:mp){
//     //         if(i.second >n/2){
//     //             return i.first;
//     //         }
//     //     }
//     //     return -1;
//     // }

// // moore theoram'

// int count=0;
// int element=0;
// for(int i=0;i<nums.size();i++){

//     if(count==0){
//         element= nums[i];
//     }

//     if(nums[i]==element){
//         count++;
//     }
//     else{
//         count--;
//     }
// }
//     return element;
//     }

// };

// class Solution {
// public:
//         // kadane algorithm
//     int maxSubArray(vector<int>& nums) {
//         int sum=0;
//         int maxi=nums[0];
//         for(int i=0;i<nums.size();i++){
//            sum+=nums[i];
//            maxi= max(maxi,sum);
//            if(sum<0){
//             sum=0;
//            }

//         }
//         return maxi;
        
//     }
// };

// int main(){

// }


// class Solution {
// public:
//     int integerBreak(int n) {
//         if(n <= 3) return n - 1;

//         int q = n / 3;
//         int r = n % 3;

//         if(r == 0) return pow(3, q);
//         if(r == 1) return pow(3, q - 1) * 4;

//         return pow(3, q) * 2;
//     }
// };

// class Solution {
// public:
//     int divide(int dividend, int divisor) {
//         if(dividend == INT_MIN && divisor == -1)
//             return INT_MAX;

//         long long a = abs((long long)dividend);
//         long long b = abs((long long)divisor);

//         long long ans = 0;

//         while(a >= b) {
//             long long temp = b;
//             long long multiple = 1;

//             while(a >= (temp << 1)) {
//                 temp <<= 1;
//                 multiple <<= 1;
//             }

//             a -= temp;
//             ans += multiple;
//         }

//         if((dividend < 0) ^ (divisor < 0))
//             ans = -ans;

//         return ans;
//     }
// };
// class Solution {
// public:
//     int countPrimes(int n) {
//         vector<bool> prime(n, true);
//         if(n <= 2) return 0;

//         prime[0] = prime[1] = false;

//         for(int i = 2; i * i < n; i++) {
//             if(prime[i]) {
//                 for(int j = i * i; j < n; j += i) {
//                     prime[j] = false;
//                 }
//             }
//         }

//         int count = 0;

//         for(int i = 2; i < n; i++) {
//             if(prime[i]) count++;
//         }

//         return count;
//     }
// };

// class Solution {
// public:
//     bool judgeSquareSum(int c) {
//         long long a = 0;
//         long long b = sqrt(c);

//         while(a <= b) {
//             long long sum = a*a + b*b;

//             if(sum == c)
//                 return true;

//             else if(sum < c)
//                 a++;

//             else
//                 b--;
//         }

//         return false;
//     }
// };
// class Solution {
// public:
//     int brokenCalc(int startValue, int target) {
//         int count = 0;

//         while(target > startValue) {
//             if(target % 2 == 0) {
//                 target /= 2;
//             }
//             else {
//                 target++;
//             }

//             count++;
//         }

//         return count + startValue - target;
//     }
// };
// class Solution {
// public:
//     int minSteps(int n) {
//         int ans = 0;

//         for(int i = 2; i <= n; i++) {
//             while(n % i == 0) {
//                 ans += i;
//                 n /= i;
//             }
//         }

//         return ans;
//     }
// };
// class Solution {
// public:
//     int findNthDigit(int n) {
//         long long digit = 1;
//         long long count = 9;
//         long long start = 1;

//         while(n > digit * count) {
//             n -= digit * count;
//             digit++;
//             count *= 10;
//             start *= 10;
//         }

//         long long num = start + (n - 1) / digit;

//         int index = (n - 1) % digit;

//         string s = to_string(num);

//         return s[index] - '0';
//     }
// };

// class Solution {
// public:
//     bool checkPowersOfThree(int n) {
//         while(n > 0) {
//             if(n % 3 == 2)
//                 return false;

//             n /= 3;
//         }

//         return true;
//     }
// };

// class Solution {
// public:
//     int minMoves(vector<int>& nums) {
//         int mini = *min_element(nums.begin(), nums.end());

//         int ans = 0;

//         for(int x : nums) {
//             ans += x - mini;
//         }

//         return ans;
//     }
// };

// class Solution {
// public:
//     int computeArea(int ax1, int ay1, int ax2, int ay2,
//                     int bx1, int by1, int bx2, int by2) {

//         int area1 = (ax2 - ax1) * (ay2 - ay1);
//         int area2 = (bx2 - bx1) * (by2 - by1);

//         int width = max(0, min(ax2, bx2) - max(ax1, bx1));
//         int height = max(0, min(ay2, by2) - max(ay1, by1));

//         int overlap = width * height;

//         return area1 + area2 - overlap;
//     }
// };

// // class Solution {
// // public:
// //     int mirrorReflection(int p, int q) {
// //         // int g = gcd(p, q);

// //         int m = p / g;
// //         int n = q / g;

// //         if (m % 2 == 0)
// //             return 2;

// //         if (n % 2 == 0)
// //             return 0;

// //         return 1;
// //     }
// // };
// class Solution {
// public:
//     string complexNumberMultiply(string num1, string num2) {
//         int a, b, c, d;

//         sscanf(num1.c_str(), "%d+%di", &a, &b);
//         sscanf(num2.c_str(), "%d+%di", &c, &d);

//         int real = a * c - b * d;
//         int imaginary = a * d + b * c;

//         return to_string(real) + "+" +
//                to_string(imaginary) + "i";
//     }
// };
// class Solution {
// public:
//     int reverse(int x) {
//         int ans = 0;

//         while (x != 0) {
//             int digit = x % 10;
//             x /= 10;

//             // Check 32-bit integer overflow
//             if (ans > INT_MAX / 10 || 
//                 (ans == INT_MAX / 10 && digit > 7))
//                 return 0;

//             if (ans < INT_MIN / 10 || 
//                 (ans == INT_MIN / 10 && digit < -8))
//                 return 0;

//             ans = ans * 10 + digit;
//         }

//         return ans;
//     }
// };
// class Solution {
// public:
//     int mod = 1337;

//     int myPow(int a, int k) {
//         int ans = 1;
//         a %= mod;

//         while (k > 0) {
//             if (k % 2 == 1)
//                 ans = (ans * a) % mod;

//             a = (a * a) % mod;
//             k /= 2;
//         }

//         return ans;
//     }

//     int superPow(int a, vector<int>& b) {
//         if (b.empty()) return 1;

//         int last = b.back();
//         b.pop_back();

//         return (myPow(superPow(a, b), 10)
//                 * myPow(a, last)) % mod;
//     }
// };

// class Solution {
// public:
//     int kthFactor(int n, int k) {
//         for (int i = 1; i <= n; i++) {
//             if (n % i == 0) {
//                 k--;

//                 if (k == 0)
//                     return i;
//             }
//         }

//         return -1;
//     }
// };
// class Solution {
// public:
//     int consecutiveNumbersSum(int n) {
//         int ans = 0;

//         for (long long k = 1; k * (k + 1) / 2 <= n; k++) {
//             long long numerator = 2LL * n / k - k + 1;

//             if ((2LL * n) % k == 0 &&
//                 numerator > 0 &&
//                 numerator % 2 == 0) {
//                 ans++;
//             }
//         }

//         return ans;
//     }
// };

// class Solution {
// public:
//     int reachNumber(int target) {
//         target = abs(target);

//         int k = 0;
//         long long sum = 0;

//         while (sum < target || (sum - target) % 2 != 0) {
//             k++;
//             sum += k;
//         }

//         return k;
//     }
// };

// class Solution {
// public:
//     int minSteps(int n) {
//         int ans = 0;

//         for (int i = 2; i <= n; i++) {
//             while (n % i == 0) {
//                 ans += i;
//                 n /= i;
//             }
//         }

//         return ans;
//     }
// };

// class Solution {
// public:
//     long long waysToBuyPensPencils(int total, int cost1, int cost2) {
//         long long ans = 0;

//         for (long long x = 0; x <= total / cost1; x++) {
//             long long remaining = total - x * cost1;

//             ans += remaining / cost2 + 1;
//         }

//         return ans;
//     }
// };

// class Solution {
// public:
//     bool checkStraightLine(vector<vector<int>>& c) {
//         int dx = c[1][0] - c[0][0];
//         int dy = c[1][1] - c[0][1];

//         for (int i = 2; i < c.size(); i++) {
//             int x = c[i][0] - c[0][0];
//             int y = c[i][1] - c[0][1];

//             if (1LL * y * dx != 1LL * x * dy)
//                 return false;
//         }

//         return true;
//     }
// };
// class Solution {
// public:
//     long long gcd(long long a, long long b) {
//         return b == 0 ? a : gcd(b, a % b);
//     }

//     long long lcm(long long a, long long b) {
//         return a / gcd(a, b) * b;
//     }

//     int nthUglyNumber(int n, int a, int b, int c) {
//         long long ab = lcm(a, b);
//         long long ac = lcm(a, c);
//         long long bc = lcm(b, c);
//         long long abc = lcm(ab, c);

//         long long low = 1, high = 2000000000LL;

//         while (low < high) {
//             long long mid = low + (high - low) / 2;

//             long long count =
//                 mid / a + mid / b + mid / c
//                 - mid / ab - mid / ac - mid / bc
//                 + mid / abc;

//             if (count >= n)
//                 high = mid;
//             else
//                 low = mid + 1;
//         }

//         return low;
//     }
// };


// digit sum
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
    cout<<digitsum(150);
}