// Alhamdulillah
// Date : 20 December 2026
/*
Create a function with two arguments that will return an array of the first n multiples of x.
Assume both the given number and the number of times to count will be positive numbers greater than 0.
Return the results as an array or list ( depending on language ).
Examples
x = 1, n = 10 --> [1,2,3,4,5,6,7,8,9,10]
x = 2, n = 5  --> [2,4,6,8,10]
*/

#include <vector>
std::vector<int> countBy(int x,int n){
  std::vector<int> arr;
  int value=x;
  for(int i=1;i<=n;i++){
    arr.push_back(value);
    value=value+x;
  }
  return arr;
}
