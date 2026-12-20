// Alhamdulillah
// Solved by Muhammad Esam
// Date : 20 December 2026


#include <utility>
#include <vector>

std::pair<int, int> min_max(const std::vector<int>& arr)
{
  int max{0},min{0},size{0};
  max=arr[0];
  min=arr[0];

  size=arr.size();
  for(int i=1;i<size;i++){
    if(min>arr[i]){
      min=arr[i];
    }
    if(max<arr[i]){
      max=arr[i];
    }
  }
  
    return {min,max}; // fix me!
}
