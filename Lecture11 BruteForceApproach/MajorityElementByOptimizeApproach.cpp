#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
 int MajorityElemenBytOptimizeApproach(vector<int> nums){
  int n = nums.size();
  //Sorting
  sort(nums.begin(), nums.end());
  int freq = 1, Ans= nums[0];
  for(int i = 1;i<n;i++){
    if(nums[i]==nums[i-1]){
      freq++;
    }else {
      freq = 1;
      Ans = nums[i];
    }
    if(freq>n/2){
      return Ans;
    }
  }
  return Ans;
 }
int main()
{
        vector<int>nums = {2,2,3,3,1,1,3,1,3,2,3,2};
        int Ans = MajorityElemenBytOptimizeApproach(nums);
        cout<<"The Majority element in the given array is:"<<Ans<<endl;
        return 0;
}   