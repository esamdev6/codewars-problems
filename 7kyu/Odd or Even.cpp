// 25 December 2026

#include <string>
#include <vector>

std::string odd_or_even(const std::vector<int> &arr)
{
  // your code here
  int sum{0};
  int size=arr.size();
  for(int i=0;i<size;i++){
    sum=sum+arr[i];
  }
  if(sum%2==0){
    return "even";
  }else{
    return "odd";
  }
}
