// 21 Decenber 2026
#include <vector>

bool small_enough(std::vector<int> arr, int limit) {
  // your code here
  int count{0};
  for(int i=0;i<arr.size();i++){
    if(arr[i]>limit){
      count++;
    }
  }
  if(count>0){
    return false;
  }else{
    return true;
  }
}
