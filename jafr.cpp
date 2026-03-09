#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readnumber(string message){

int number;
do {
    cout << message << endl;
    cin >> number;
} while(number<0);
 return number;}


 int reversnumber(int number){
     int temp=0,number2=0;
     while(number>0){
 temp=number%10;
 number=number/10;
 number2=number2*10+temp;
  } return number2;}



  bool itisplindormnumber(int number){
  return number==reversnumber(number);}

 int main(){
 if (itisplindormnumber(readnumber("pleas enter your number: ")))
    cout << "\nyes ,it is a plindorm number. " << endl;
 else cout << "\nno,it is not a plindorm number. " << endl;}
