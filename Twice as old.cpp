// Created By Muhammad Esam
// Date 15 December 2026
// Alhamdulillah
/*
Your function takes two arguments:

current father's age (years)
current age of his son (years)
Calculate how many years ago the father was twice as old as his son (or in how many years he will be twice as old).
The answer is always greater or equal to 0, no matter if it was in the past or it is in the future.
*/
int twice_as_old(int dad, int son) {
  bool flag=true;
  int count=0;
  
  if(dad/2>=son){
  while(flag){
    if(dad==2*son){
      flag=false;
      return count;
    }else{
      dad++;
      son++;
      count++;
    }
    }
  }else{
    while(flag){
    if(dad==2*son){
      flag=false;
      return count;
    }else{
      dad--;
      son--;
      count++;
    }
  }
    
  }
  return 0;
}
