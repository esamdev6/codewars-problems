// Alhamdulillah
// Solved by Muhammad Esam
// Date : 18 December 2026
// This is a function solved problem on codewars

#include <vector>

std::vector<int> divisible_by(std::vector<int> numbers, int divisor)
{
  int size=0,j=0;
  std::vector <int> value;
  size= numbers.size();
  
  for(int i=0;i<size;i++){
    if(numbers[i]%divisor==0){
      value.push_back(numbers[i]);
      //value[j]=numbers[i];
      //j++;
    }
  }
    return value;
}
