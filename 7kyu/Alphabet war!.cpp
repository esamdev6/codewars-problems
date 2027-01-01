// Alhamdulillah This is my first problem solve on codewars for this year
// 1 January 2027
// 

#include <string>
using namespace std;

string alphabetWar(string fight)
{
  int size {0} , left_score{0} , right_score{0};
  char ch {'a'};
  size = fight.size();
  for(int i=0 ; i<size ; i++){
    ch=fight[i];
    if(ch=='w' || ch=='p' || ch=='b' || ch=='s'){
      switch (ch){
          case 'w':
          left_score = left_score + 4;
          break;
          case 'p':
          left_score = left_score + 3;
          break;
          case 'b':
          left_score = left_score + 2;
          break;
          case 's':
          left_score = left_score + 1;
          break;
      }
    }else {
      switch (ch){
          case 'm':
          right_score = right_score + 4;
          break;
          case 'q':
          right_score = right_score + 3;
          break;
          case 'd':
          right_score = right_score + 2;
          break;
          case 'z':
          right_score = right_score + 1;
          break;
    }
  }
  
}
  
  if(left_score == right_score){
    return "Let's fight again!";
  }else if(left_score > right_score){
    return "Left side wins!";
  }
  return "Right side wins!";
}
