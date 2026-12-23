// Alhamdulillah
// 23 December 2026

#include <string>
using namespace std;

std::string makeUpperCase(const std::string& str) {
  // write code here.
  string str1=str;
  int size=str.size();
  char c='a';
  for(int i=0;i<size;i++){
    if(str[i]>='a'&&str[i]<='z'){
      c=str[i]-32;
      str1[i]=c;
    }
  }

  return str1;
}
