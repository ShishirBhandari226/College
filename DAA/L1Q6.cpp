//WAP for Insertion sort algorithm and show the number of steps and all the steps it took to sort the element.
#include <iostream>
#include <iomanip>
#include <sstream>
using namespace std;

void printArray(const int arr[], int n){
    for(int k=0; k<n; k++){
        cout<<arr[k]<<" ";
    }
}

void insertionSort(int arr[], int n, int &steps){
    int comparisons = 0;

    for(int i=1; i<n; i++){
        int key = arr[i];
        int j = i-1;

        while(j >= 0){
            comparisons++;
            int comparedVal = arr[j];
            ostringstream compareCol, actionCol;
            compareCol<<"Compare ("<<key<<", "<<comparedVal<<")";

            bool stopped = false;
            if(arr[j] > key){
                actionCol<<"Shift "<<comparedVal<<".";
                arr[j+1] = arr[j];
                j = j-1;
            }
            else{
                actionCol<<"Stop.";
                arr[j+1] = key;
                stopped = true;
            }

            cout<<left<<setw(14)<<compareCol.str()
                <<" -> "<<left<<setw(9)<<actionCol.str()
                <<" | Array: ";
            printArray(arr, n);
            cout<<endl;

            if(stopped){
                break;
            }
        }

        if(j < 0){
            arr[0] = key;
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

    cout<<"\nInsertion Sort:"<<endl;
    insertionSort(arr, n, steps);

    cout<<"\nSorted array: ";
    printArray(arr, n);
    cout<<endl;

    cout<<"Total comparisons: "<<steps<<endl;

    return 0;
}
