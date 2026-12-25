// 25 december 2026
#include <string>
using namespace std;
string fakeBin(string str){
  //your code here
  
  for(int i=0;str[i]!='\0';i++){
    if(str[i]<'5'){
      str[i]='0';
    }else{
      str[i]='1';
    }
  }
  return str;
}
