#include <iostream>
#include <vector>
using namespace std;

int jump(vector<int>& nums) {
  int n  = nums.size();
  int l = 0;
  int r = 0;
  int jump = 0;
  while(r < n-1){
    int farthest = 0;
    for(int i=l; i<=r; i++){
      farthest = max(i+nums[i], farthest);
    }
    l = r+1;
    r = farthest;
    jump++;
  }
  return jump;
}


int main() {
  int n;
  cout << "Enter the number of elements in the array: ";
  cin >> n;

  vector<int> nums(n);
  cout << "Enter the elements of the array: ";
  for (int i = 0; i < n; i++) {
    cin >> nums[i];
  }

  cout << jump(nums) << '\n';
  return 0;
}