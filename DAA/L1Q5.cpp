//WAP for Bubble Sort algorithm and show the number of steps and all the steps it took to sort the element.
#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n, int &steps){
    int comparisons = 0;

    for(int i=0; i<n-1; i++){
        bool swapped = false;

        for(int j=0; j<n-i-1; j++){
            comparisons++;
            cout<<"Compare ("<<arr[j]<<", "<<arr[j+1]<<") -> ";

            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                swapped = true;
                cout<<"Swapped.";
            }
            else{
                cout<<"No swap.";
            }

            cout<<" | Array: ";
            for(int k=0; k<n; k++){
                cout<<arr[k]<<" ";
            }
            cout<<endl;
        }

        if(!swapped){
            break;
        }
    }

    steps = comparisons;
}

int main(){
    int arr[100], n, steps=0;

    cout<<"Enter number of elements (max 100): ";
    cin>>n;

    if(n < 0 || n > 100){
        cout<<"Invalid number of elements.";
        return 1;
    }

    cout<<"Enter elements:\n";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<"\nBubble Sort:";
    cout<<endl;
    bubbleSort(arr, n, steps);

    cout<<"\nSorted array: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    cout<<"Total comparisons: "<<steps<<endl;

    return 0;
}
