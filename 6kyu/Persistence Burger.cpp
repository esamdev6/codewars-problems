// Alhamdulillah
// Date : 20 December 2026


int persistence(long long n){
 // your code here
  int a{0},i{0};
  long mul{1};
  while(n>=9){
    mul=1;
    while(n>0){
      a=n%10;
      n=n/10;
      mul=mul*a;
    }
    n=mul;
    i++;
  }

  return i;
}
