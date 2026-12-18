#include <iostream>
#include <vector>
#include <map>
using namespace std;


bool isNStraightHand(vector<int>& hand, int groupSize) {
  int n = hand.size();
  if(n%groupSize){
    return false;
  }

  map<int, int> mp;
  for(int &handNumber: hand){
    mp[handNumber]++;
  }

  while(!mp.empty()){
    int curr = mp.begin()->first;
    for(int i=0; i<groupSize; i++){
      if(mp[curr + i] == 0){
        return false;
      }
      mp[curr+i]--;
      if(mp[curr+i] < 1){
        mp.erase(curr+i);
      }

    }
  }
  
  return true;
}


int main() {

  vector<vector<int>> hands = {
    {1, 2, 3, 6, 2, 3, 4, 7, 8},
    {1, 2, 3, 4, 5},
    {1, 2, 3, 4, 5, 6}
  };
  vector<int> groupSizes = {3, 4, 3};

  for (int i = 0; i < hands.size(); ++i) {
    cout << (isNStraightHand(hands[i], groupSizes[i]) ? "true" : "false") << '\n';
  }

 return 0;
}