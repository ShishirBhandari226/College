//WAP for selection sort algorithm and show the number of steps and all the steps it took to sort the element.
#include <iostream>
using namespace std;

void selectionSort(int arr[], int n, int &steps){
    int comparisons = 0;

    for(int i=0; i<n-1; i++){
        int min_idx = i;

        cout<<"Pass "<<(i+1)<<": Find min from "<<arr[i]<<" to last.\n";

        for(int j=i+1; j<n; j++){
            comparisons++;

            cout<<"Compare ("<<arr[min_idx]<<", "<<arr[j]<<") -> ";

            if(arr[j] < arr[min_idx]){
                min_idx = j;
                cout<<"New min";
            }
            else{
                cout<<"Same min";
            }
            cout<<endl;
        }

        if(min_idx != i){
            cout<<"Swap "<<arr[i]<<" and "<<arr[min_idx]<<".\n";
            swap(arr[i], arr[min_idx]);
        }
        else{
            cout<<arr[i]<<" is already min.\n";
        }

        cout<<"Array: ";
        for(int k=0; k<n; k++){
            cout<<arr[k]<<" ";
        }
        cout<<"\n\n";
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

    cout<<"\nSelection Sort:\n";
    cout<<endl;
    selectionSort(arr, n, steps);

    cout<<"Sorted array: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    cout<<"Total comparisons: "<<steps<<endl;

    return 0;
}
