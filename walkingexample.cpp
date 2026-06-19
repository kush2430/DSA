#include<iostream>
using namespace std;
void reachedhome(int src,int dest){
    cout<<"source "<<src<<" destination "<<dest<<endl;

  if(src==dest){
  cout<<"ghr aagye"<<endl;
  return;
  }
  src++;

  reachedhome(src,dest);

}
int main(){
    int dest=10;

    int src=1;
    reachedhome( src, dest);
}