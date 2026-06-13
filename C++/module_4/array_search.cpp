#include <iostream>
#include <cstring>

int main()
{
  int arr[10] = {1,3,2,1,4,5,3,3,3,1};
  int i, k, j;
  bool alreadyReported;


  for(i = 0; i < 10; i++){
    alreadyReported = false;
    for(j = i + 1; j < 10; j++){
      if(arr[i] == arr[j]){
        for(k = 0; k < i; k++){
          if(arr[i] == arr[k]){
            alreadyReported = true;
            break;
          }
        }
         if(alreadyReported == false){
           std::cout << "Duplicate Found: "<< arr[i] << "\n";
           alreadyReported = true;
         }
      }
    }
  }
  return 0;
}
