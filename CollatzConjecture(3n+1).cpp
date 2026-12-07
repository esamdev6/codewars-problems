// Solved Muhammad Esam
// Date : 7 December 2026
// Alhamdulillah
/*
The Collatz conjecture (also known as 3n+1 conjecture) is a conjecture that applying the following algorithm to any number we will always eventually reach one:

[This is writen in pseudocode]
if(number is even) number = number / 2
if(number is odd) number = 3*number+1
For Example : 
hotpo(1) returns 0
(1 is already 1)

hotpo(5) returns 5
5 -> 16 -> 8 -> 4 -> 2 -> 1

*/

unsigned int hotpo(unsigned int n){
  int i=0;
  while(n>1){
    if(n%2==0){
      n=n/2;
    }else{
      n=3*n+1;
    }
    i++;
  }
    return i; //Optional Handler to n = 0
    
}
