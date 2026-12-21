// Alhamdulillah
// 21 December 2026
#include <string>
using namespace std;
std::string reverse_letter(const std::string &str)
{
  int i=str.size(),j=0,a=0;
  string reverse;
  while(str[a]!='\0'){
    if(str[a]>='a'&&str[a]<='z'){
      j++;
    }
    a++;
  }  
  for(int k=i-1;k>=0&&j>=0;k--){
    if(str[k]>='a'&&str[k]<='z'){
    //   reverse[j]=str[k];
     reverse.push_back(str[k]);
      j--;
    }
  }
    return reverse; //coding and coding..
}
