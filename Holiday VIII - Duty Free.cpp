// Solved by Muhammad Esam 
// Date : 6 December 2026
// Alhamdulillah
// Function only

int duty_free(int price, int discount, int holiday_cost) {
  int purchase_bottle=0;
  float per_bottle_cost=0.0;
  per_bottle_cost=(price*discount)/100.0;
  purchase_bottle=(holiday_cost/per_bottle_cost);
  return purchase_bottle;
}
