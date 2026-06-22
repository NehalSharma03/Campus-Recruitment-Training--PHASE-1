#include <iostream>
using namespace std;

class Solution {
public:
void sum(){
       int target= 9;
       int nums[]={1,2,3,4,5,6,7,8};
       int n = sizeof(nums) / sizeof(nums[0]);
       for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(nums[i]+nums[j]==target){
                cout << i << " " << j;
   return;
             }
           }
        }
   } 
};

int main() {
    Solution s;
    s.sum();
    return 0;
    
}
    

   /*
   aternate method=

   1.
   
   vector<int> twoSum(vector<int> a, int target, int n){
    vector<int> result;
    map<int, int> mpp;
    for(int i = 0; i < n; i++){
        int moreNum = target - a[i];
        if(mpp.find(moreNum) != mpp.end()){
            result.push_back(mpp[moreNum]);
            result.push_back(i);
            return result;
        }
        mpp[a[i]] = i; // Store the index of the current element
    }
}


2. 

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        vector<pair<int, int>> arr;
        for(int i = 0; i < n; i++){
            arr.push_back({nums[i], i});
        }
        sort(arr.begin(), arr.end());

        int i = 0;
        int j = n-1;
        while(i <= j){
            int sum = arr[i].first + arr[j].first;
            if(sum == target){
                return {arr[i].second, arr[j].second};
            }
            else if(sum < target){
                i++;
            }
            else{
                j--;
            }
        }
        return {-1, -1};
    }
};
*/



