// Alhamdulillah
// Date : 20 December 2026

/*
Given an array of integers your solution should find the smallest integer.
For example:
Given [34, 15, 88, 2] your solution will return 2
Given [34, -345, -1, 100] your solution will return -345
You can assume, for the purpose of this kata, that the supplied array will not be empty.
*/

#include <vector>
using namespace std; 

int findSmallest(vector <int> list)
{
   // Your Code is Here ... Hope you Enjoy 
  int size{0},smallest_integer{0};
  size=list.size();
  smallest_integer=list[0];
  for(int i=0;i<size;i++){
    if(list[i]<smallest_integer){
      smallest_integer=list[i];
    }
  }
  return smallest_integer ;
}
