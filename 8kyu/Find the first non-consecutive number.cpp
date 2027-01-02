// Alhamdulillah
// 2 January 2027
/*
our task is to find the first element of an array that is not consecutive.
By not consecutive we mean not exactly 1 larger than the previous element of the array.
E.g. If we have an array [1,2,3,4,6,7,8] then 1 then 2 then 3 then 4 are all consecutive but 6 is not, so that's the first non-consecutive number.
If the whole array is consecutive then return null2.
The array will always have at least 2 elements1 and all elements will be numbers. The numbers will also all be unique and in ascending ord
er. The numbers could be positive or negative and the first non-consecutive could be either too!
*/
#include <optional>
#include <vector>
using namespace std;

std::optional<int> firstNonConsecutive(const std::vector<int>& numbers) {
  // Return the first non-consecutive number,
  // or std::nullopt (empty optional) if there is no such number.
  // Also note that you don't have to explicitly wrap a number into an optional, e.g.:
  // `return 1;`
  // -- will be implicitly wrapped into an optional by the compiler.
  
  int size = numbers.size();
  int num = numbers[0] , num1= numbers[0];
  for(int i=0;i<size; i++){
    num1 = numbers[i];
    if(num!=num1){
      return num1;
    }
    num++;
  }
  return std::nullopt;
}
