#include <iostream>
#include <cstring>

int main()
{
  int i, j, k;
  int arr[10] = {8,5,4,12,4,4,4,1,7,7};
  bool alreadyReported;
  
  for(i = 0; i < 10; i++){
    alreadyReported = false;
    for(j = i + 1; j < 10; j++){
      if(arr[i] == arr[j]){
        for(k = 0; k < i; k++){
          if(arr[k] == arr[i]){
            alreadyReported = true;
            break;
          }
        }
          if(alreadyReported == false){
            std::cout << "Dup found: " << arr[i] << "\n";
            alreadyReported = true;
          }
        
      }
    }
  }
  return 0;
}
