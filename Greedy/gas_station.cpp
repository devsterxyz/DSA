#include <iostream>
#include <vector>
#include <numeric>
using namespace std;



int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
  int n = cost.size();
  int totalKamai = accumulate(begin(gas), end(gas), 0);
  int totalSpend = accumulate(begin(cost), end(cost), 0);

  if(totalKamai < totalSpend){
    return -1;
  }

  int result_idx = 0;
  int total = 0;

  for(int i=0; i<n; i++){
    total += gas[i] - cost[i];
    if(total < 0){
      result_idx = i + 1;
      total = 0;
    }
  }
  return result_idx;
}

int main() {

  vector<int> gas = {1, 2, 3, 4, 5};
  vector<int> cost = {3, 4, 5, 1, 2};

  int result = canCompleteCircuit(gas, cost);
  cout << "Starting index: " << result << endl;

  vector<int> gas2 = {2, 3, 4};
  vector<int> cost2 = {3, 4, 3};
  cout << "Starting index (case 2): " << canCompleteCircuit(gas2, cost2) << endl;

  vector<int> gas3 = {1, 2, 3};
  vector<int> cost3 = {2, 3, 4};
  cout << "Starting index (case 3): " << canCompleteCircuit(gas3, cost3) << endl;

 return 0;
}