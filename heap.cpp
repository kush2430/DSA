#include<iostream>
#include<queue>
using namespace std;
//max heap
class heap{
    public:
    int arr[100];
    int size;

    heap(){
        size =0;
        arr[0] = -1;
    }
    void insert(int val){
        size = size+1;
        int index = size;
        arr[index] = val;

        while(index >1){
            int parent = index/2;
            if(arr[parent] < arr[index]){
                swap(arr[parent],arr[index]);
                index = parent;
            }
            else{
                return;
            }
        }
    }
void deleteheap(){
    if(size == 0){
        cout<<"nothing to delete"<<endl;
        return;
    }
    // step 1 swap first node with last node
      arr[1] = arr[size];
      // step 2 remove last node
      size--;
      // step 3 propagate root node to its correct position
      int i = 1;
       while(i < size){
            int leftindex = 2*i;
            int rightindex = 2*i+1;
            if(leftindex < size && arr[i] < arr[leftindex]){
                swap(arr[i],arr[leftindex]);
                i = leftindex;
            }
            else if(rightindex < size && arr[i] < arr[rightindex]){
                swap(arr[i],arr[rightindex]);
                i = rightindex;
            }
            else{
                return;
            }
        }
}
    void print(){
        for(int i = 1;i<=size;i++){
            cout<<arr[i]<<" ";
        }cout<<endl;
    }
};
void heapify(int arr[], int size, int i){
    int largest = i;
    int left = 2*i;
    int right = 2*i+1;
    if(left<=size && arr[largest] < arr[left]){
        largest = left;
    }
    if(right<=size && arr[largest] < arr[right]){
        largest = right;
    }
    if(largest != i){
        swap(arr[i],arr[largest]);
        heapify(arr,size,largest);
    }
}
void heapsort(int arr[], int n){
    int size = n;
    while(size > 1){
        // step 1: swap first element with last element
        swap(arr[1],arr[size]);

        //step 2: reduce size
        size--;

        heapify(arr,size,1);
    }
}
int main(){
    heap h;
    h.insert(50);
    h.insert(55);
    h.insert(53);
    h.insert(52);
    h.insert(54);
    h.print();

    h.deleteheap();
    h.print();

    int arr[6] = {-1,54,53,55,52,50};
    int n =5;
    for(int i=n/2;i>0;i--){
       heapify(arr,n,i);
    }
    cout<<"after heapify operation"<<endl;
    for(int i=1;i<=n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
    cout<<"after heap sort"<<endl;
    heapsort(arr,n);
    for(int i=1;i<=n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
    // max heap
    priority_queue<int>pq;
    pq.push(2);
    pq.push(5);
    pq.push(1);
    pq.push(3);
    cout<<"root element of max heap "<<pq.top()<<endl;
    pq.pop();
     cout<<"root element of max heap "<<pq.top()<<endl;
     cout<<"size of heap "<<pq.size()<<endl;
     if(pq.empty()){
        cout<<"heap is empty"<<endl;
     }
     else{
        cout<<"heap is not empty"<<endl;
     }

     // min heap
     priority_queue<int, vector<int>, greater<int> >minheap;
    minheap.push(2);
    minheap.push(5);
    minheap.push(1);
    minheap.push(3); 
    cout<<"root element of min heap "<<minheap.top()<<endl;
    minheap.pop();
     cout<<"root element of min heap "<<minheap.top()<<endl;
     cout<<"size of heap "<<minheap.size()<<endl;
     if(minheap.empty()){
        cout<<"heap is empty"<<endl;
     }
     else{
        cout<<"heap is not empty"<<endl;
     }
    return 0;
}