#include<iostream>
using namespace std;

int main(){
  long long n;
  double x;
  cout << "Enter base and exponent: ";
  cin >> x >> n;

  bool negative = n < 0;
  if (negative) n = -n;

  double ans = 1;
  while (n > 0) {
    if (n % 2 == 1) {
      ans *= x;
    }
    x *= x;
    n /= 2;
  }
  if (negative) ans = 1 / ans;

  cout << "Your answer is: " << ans << endl;
  return 0;
}