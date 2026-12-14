//WAP a program to find factorial of two numbers using recursive algorithm and also find and show the steps it took to calculate the factorial.
#include<iostream>
using namespace std;


int factorial(int n, int &steps){
    steps++;

    if(n == 0){
        cout<<"Step "<<steps<<": factorial(0) = 1"<<endl;
        return 1;
    }

    cout<<"Step "<<steps<<": factorial("<<n<<") = "
        <<n<<" * factorial("<<n-1<<")"<<endl;

    return n * factorial(n-1, steps);
}

int main(){
    int n1, n2, steps1=0, steps2=0;

    cout<<"Enter first number: ";
    cin>>n1;

    cout<<"Enter second number: ";
    cin>>n2;

    cout<<"\nCalculating factorial of "<<n1<<":"<<endl;
    int result1 = factorial(n1, steps1);

    cout<<"\nFactorial of "<<n1<<" is "<<result1<<endl;
    cout<<"Steps taken: "<<steps1<<endl;

    cout<<"\nCalculating factorial of "<<n2<<":"<<endl;
    int result2 = factorial(n2, steps2);

    cout<<"\nFactorial of "<<n2<<" is "<<result2<<endl;
    cout<<"Steps taken: "<<steps2<<endl;

    return 0;
}

