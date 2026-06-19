#include<iostream>
using namespace std;
int partition(int arr[],int s,int e){
    //pivot element
    int pivot = arr[s];

    // count krenge no.less than pivot element
    int count=0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivot){
            count++;
        }
    }
    int pivotindex= s+count;
    swap(arr[pivotindex],arr[s]);

    //ab chhote element ko left m laenge aur bde element ko right m 
    int i=s;
    int j=e;
    while(i < pivotindex && j > pivotindex){
        while(arr[i]<=pivot){
            i++;
        }
        while(arr[j]>pivot){
            j--;
        }
        if(i < pivotindex && j > pivotindex){
            swap(arr[i++],arr[j--]);
            
            
        }
    }
    return pivotindex;
}
void quicksort(int arr[],int s,int e){
    // base case
    if(s>=e){
     return;
    }
   //partition
    int p= partition(arr,s,e); //pivot element k index

    //left part sort krenge
    quicksort(arr,s,p-1);

    //right part sort krenge
    quicksort(arr,p+1,e);
}
int main(){
    int arr[9]={2,4,1,5,6,9,9,9,10};
    int n=9;
    quicksort(arr,0,n-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}