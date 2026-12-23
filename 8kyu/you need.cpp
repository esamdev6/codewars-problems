// Alhamdulillah
// 23 December 2026

#include <vector>
#include <string>

bool check(const std::vector<std::string>& seq, const std::string& elem) {
  int size=seq.size();
  for(int i=0;i<size;i++){
    if(seq[i]==elem){
      return true;
    }
  }
    return false;
}
