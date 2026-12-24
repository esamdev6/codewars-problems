// Alhamdulillah
// 24 December 2026

bool XO(const std::string& str)
{
  // your code here
  int count_o{0},count_x{0};
  for(int i=0;i<str.size();i++){
    if(str[i]=='o'||str[i]=='O'){
      count_o++;
    }else if(str[i]=='x'||str[i]=='X'){
      count_x++;
    }
  }
  if(count_o==count_x){
    return true;
  }
  return false;
}
