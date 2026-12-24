// Alhamdulillah
// 24 December 2026

#include <vector>
#include <string>
using namespace std;
std::string warn_the_sheep(const std::vector<std::string>& queue)
{
  int size=queue.size(),left{0};
  if(queue[size-1]=="wolf"){
    return "Pls go away and stop eating my sheep";
  }else{
    for(int i=0;i<size;i++){
      if(queue[i]=="wolf"){
        left=size-1-i;
        return "Oi! Sheep number " + to_string(left) + "! You are about to be eaten by a wolf!";
      }
    }
  }
    return "";
}
