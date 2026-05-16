#include <iostream>

using namespace std;

int main()
{
 int s;

    cout<< "Enter the number:";
    cin>> s;

 for (int i = 1; i<=s; i++) {
    if (i%15==0){
        cout<<"Fizzbuzz"<<endl;
    } else if(i%5==0) {
        cout<< "Buzz"<< endl;
    } else if (i%3==0) {
     cout<< "Fizz" << endl;
    } else {
      cout<< i << endl;
    }
 }

   return 0;


 }






