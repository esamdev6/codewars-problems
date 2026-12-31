// Alhamdulillah
// 31 December 2026 last day of this year and may be this is my last program of this year
/*
Your task is to make two functions ( max and min, or maximum and minimum, etc., depending on the language ) that receive a list of integers as input,
and return the largest and lowest number in that list, respectively. Each function returns one number.

Examples (Input -> Output)
* [4,6,2,1,9,63,-134,566]         -> max = 566, min = -134
* [-52, 56, 30, 29, -54, 0, -110] -> min = -110, max = 56
* [42, 54, 65, 87, 0]             -> min = 0, max = 87
* [5]                             -> min = 5, max = 5
*/

#include <vector>
#include <iostream>
#include <climits>
using namespace std;

int min(vector<int> list){
  int min=list[0];
  int size = list.size();
  for(int i=1;i<size;i++){
    if(min>list[i]){
      min=list[i];
    }
  }
    return min;
}

int max(vector<int> list){
    int max = list[0];
    int size = list.size();
  for(int i=1;i<size;i++){
    if(max<list[i]){
      max=list[i];
    }
  }
    return max;
}
