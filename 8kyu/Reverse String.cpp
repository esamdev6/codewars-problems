// Alhamdulillah
// 21 December 2026

#include <string>
#include<iostream>
using namespace std;

std::string reverseString(const std::string &str)
{
  // your Code is Here ... enjoy !!!
  string result=str;
  int a=0;
  for(int i=str.size()-1;i>=0;i--){
    result[a]=str[i];
    a++;
  }
  return result;
}
