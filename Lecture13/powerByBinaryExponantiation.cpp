#include<iostream>
using namespace std;
int main(){
  long binForm;
  double ans =1;
  double x;
  cout<<"Enter any Binary Digit:";
  cin>>binForm>>x;
  while (binForm>0)
  {
    if(binForm%2==1){
      ans*=x;
    }
    x*=x;
    binForm/=2;
  }
  cout<<"YOur answer is:"<<ans<<endl;
}