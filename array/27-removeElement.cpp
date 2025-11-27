#include<iostream>
#include<vector>
using namespace std;
int removeElement(vector<int>& nums, int val) {
  int index = 0;
  for (int i = 0; i < nums.size(); i++) {
    if (nums[i] != val) {
      nums[index] = nums[i];
      index++;
    }
  }

  return index; // New length of the array
}
int main(){
  vector<int>nums={3,2,2,3};
  int val=3;
  cout<<removeElement(nums,val);

  return 0;
}