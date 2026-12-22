#include<bits/stdc++.h>
#include<deque>
using namespace std;

class Solution {
  public:
    bool isKeith(int n) {
        
      if(n<10) return true;
      // Code here
      deque<int> arr;
      int copy = n;
      int sum = 0;

      while (copy > 0) {
        sum += copy % 10;
        arr.push_front(copy % 10);
        copy /= 10;
      }
      
      if (sum == n) return true;

      arr.push_back(sum);

      while (sum < n) {
        int temp = arr.front();
        arr.pop_front();
        sum = 2 * sum - temp;
        arr.push_back(sum);
      }

      return sum==n;
    }
};