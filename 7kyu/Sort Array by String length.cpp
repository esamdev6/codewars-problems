// Alhamdulillah
// 23 December 2026

#include <vector>
#include <string>
using namespace std;
std::vector<std::string> sortByLength(std::vector<std::string> array){
  int size=array.size();
  int index=0,min=0;
  for(int i=0;i<size-1;i++){
    min=array[i].size();
    index=i;
    for(int j=i+1;j<size;j++){
      if(min>array[j].size()){
        min=array[j].size();
        index=j;
      }
    }
    swap(array[i],array[index]);
  }
 return array;    
}
