//WAP for sequential search algorithm and show the number of steps and all the steps it took to find the element. 
#include<iostream>
using namespace std;

int sequentialSearch(int arr[], int n, int key, int &steps){
    for(int i=0; i<n; i++){
        steps++;
        cout<<"Step "<<steps<<": Checking arr["<<i<<"] = "<<arr[i];

        if(arr[i] == key){
            cout<<" -> Match found at index "<<i<<endl;
            return i;
        }
        cout<<" != "<<key<<endl;
    }

    return -1;
}

int main(){
    int arr[100], n, key, steps=0;

    cout<<"Enter number of elements (max 100): ";
    cin>>n;

    if(n < 0 || n > 100){
        cout<<"Invalid number of elements."<<endl;
        return 1;
    }

    cout<<"Enter elements:\n";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<"Enter element to search: ";
    cin>>key;

    cout<<"\nSearching for "<<key<<":\n";
    int result = sequentialSearch(arr, n, key, steps);

    if(result != -1){
        cout<<"\nElement found at index "<<result<<endl;
    }
    else{
        cout<<"\nElement not found\n";
    }

    cout<<"Steps taken: "<<steps<<endl;

    return 0;
}
