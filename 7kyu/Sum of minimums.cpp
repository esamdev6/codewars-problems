// 25 December 2026
// Given a 2D ( nested ) list ( array, vector, .. ) of size m * n, your task is to find the sum of the minimum values in each row.
#include <vector>

int sum_of_minimums(const std::vector<std::vector<int>> &numbers)
{
  int min{0} , sum{0};
  int numberOfRows=numbers.size();
  int numberOfColums=numbers[0].size();
  
  for(int i=0 ; i < numberOfRows ; i++){
    min=numbers[i][0];
    for(int j=0 ; j < numberOfColums ; j++){
      if(numbers[i][j]<min){
        min=numbers[i][j];
      }
    }
    sum=sum+min;
  }
  
    return sum;
}
