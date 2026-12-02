#include<iostream>
#include<vector>
using namespace std;
 int MajorityElement(vector<int> nums){
                  int n = nums.size();
            for(int val:nums){
              int freq = 0;
              for(int ele: nums){
                if(ele ==val){
                  freq++; 
                }
              }
              if(freq>n/2){
                return val;
              }
            }
            return -1;
}
int main()
{
        vector<int>nums = {2,2,1,1,1,2,2};
        int Ans = MajorityElement(nums);
        cout<<"The Majority element in the given array is:"<<Ans<<endl;
        return 0;
}    