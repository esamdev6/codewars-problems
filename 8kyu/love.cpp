// Alhamdulillah
// 23 December 2026

#include <string>

std::string how_much_i_love_you(int nb_petals) { 
  int n=nb_petals%6;
  if(n==1){
    return "I love you";
  }else if(n==2){
    return "a little";
  }else if(n==3){
    return "a lot";
  }else if(n==4){
    return "passionately";
  }else if(n==5){
    return "madly";
  }else{
    return "not at all";
  }
 // return "";
}
