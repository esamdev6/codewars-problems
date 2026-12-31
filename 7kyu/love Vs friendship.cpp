// Alhamdulillah
// 31 December 2026
// May be This program is my last program in this year 2026 (level 7kyu)

#include <string>

int wordsToMarks(const std::string& str) {
  // your code here
  int size = str.size();
  int value{0} , sum{0};
  for(int i=0;i<size;i++){
    value = str[i] - 96;
    sum = sum + value;
  }
  return sum;
  }
