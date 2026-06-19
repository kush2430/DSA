#include<iostream>
using namespace std;
int main(){
    //initialization of jaggered array
    int* jaggered[3];//3 rows
    jaggered[0]=new int[2] {1,2};//first row m 2 element
    jaggered[1]=new int[3] {3,4,5};//second roew m 3 element
    jaggered[2]=new int[4] {6,7,8,9};//third row m 4 element
    
    //print 
    for(int i=0;i<3;i++){
        for(int j=0;j<i+2;j++){
            cout<<jaggered[i][j]<<" ";
        }
        cout<<endl;
    }
   cout<<endl;
    //releasing of memory
    for(int i=0;i<3;i++){
        delete[] jaggered[i];
    }
}