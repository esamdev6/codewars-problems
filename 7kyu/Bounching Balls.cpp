// Alhamdulillah
// Solved by Muhammad Esam and AbdulWahab(only idea for class)
// Date : 20 December 2026

// This is a 6kyu Problem
using namespace std;
class Bouncingball
{
public:
    static int bouncingBall(double h, double bounce, double window){
      int i=0;
      
      if(h>0&&(bounce>0&&bounce<1)&&window<h){
        h=h*bounce;
        while(h>window){
          h=h*bounce;
          i++;
        }
        return 2*i+1;
      }else{
        return -1;
      }
      
    }
};
