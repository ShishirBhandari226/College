//WAP a program to find gcd of two numbers using recursive algorithm and also find the steps it took to calculate the gcd.


#include<iostream>
using namespace std;

int gcd(int a, int b, int &steps){
    steps++;
    cout<<"Step "<<steps<<": gcd("<<a<<", "<<b<<")"<<endl;
    if(b==0){
        return a;
    }
    return gcd(b, a%b, steps);
}

int main(){
    int a, b, steps=0;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    int result = gcd(a, b, steps);
    cout<<"GCD of "<<a<<" and "<<b<<" is "<<result<<endl;
    cout<<"Steps taken: "<<steps<<endl;
    return 0;
}
