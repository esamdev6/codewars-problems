// Date  : 20 December 2026

#include <vector>

double calc_average(const std::vector<double>& values)
{
  double sum{0.0};
  int s=values.size();
  for(int i=0;i<s;i++){
    sum=sum+values[i];
  }
  if(s==0||s==1){
    return sum;
  }
  
    return sum/s;
}
