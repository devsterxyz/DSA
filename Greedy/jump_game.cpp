#include <iostream>
#include <vector>
using namespace std;

bool canJump(vector<int>& nums) {
  int n = nums.size();        
  int maxIdx = 0;
  for(int i=0; i<n; i++){
    if(maxIdx < i){
      return false;
    }
    if(maxIdx >= n){
      break;
    }
    maxIdx = max(maxIdx, i + nums[i]);
  }
  return true;
}

int main() {

  int n;
  cout << "Enter size of arr: ";
  cin >> n;

  vector<int> arr;
  cout << "Enter ele of arr: ";
  for(int i=0; i<n; i++){
    int x;
    cin >> x;
    arr.push_back(x);
  }

  cout << "Can jumb: " << canJump(arr);

 return 0;
}