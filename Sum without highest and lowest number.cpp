// Created by Muhammad Esam 
// Date : 18 December 2026
// Alhamdulillah
// This is an function solved problem

#include <vector>

int sum(const std::vector<int>& numbers)
{
  int sum=0,min=0,max=0;
  int size = numbers.size();
  if(size==1){
    return 0;
  }
  min=numbers[0];
  max=numbers[0];
  for(int i=0;i<size;i++){
    if(min>numbers[i]){
      min=numbers[i];
    }
    else if(max<numbers[i]){
      max=numbers[i];
    }
    sum=sum+numbers[i];
  }
  sum=sum-min-max;
  
  return sum;
}
