// Solved by Muhammad Esam
// Date : 18 December 2026
// Alhamdulillah
// This is a function solved problem.

#include <vector>

int square_sum(const std::vector<int>& numbers)
{
  int size=0,square=0,sum=0;
  size= numbers.size();
  
  for(int i=0;i<size;i++){
    square=numbers[i]*numbers[i];
    sum=sum+square;
  }
  
    return sum;
}
