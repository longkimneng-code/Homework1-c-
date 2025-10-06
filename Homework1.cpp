#include <iostream>
using namespace std;
void ins(int * arr, int pos, int val, int & size){
    if(pos > size && pos<0){
        cout<<"Error Number system"<<endl;
        return;
    }
    for(int i=size; i>pos; i-- ){
        arr[i]=arr[i-1];
    }
    arr[pos]=val;
    size++;
}

void del(int * arr, int pos, int & size){
    if(pos > size || pos<0){
        cout<<"Error Number system"<<endl;
        return;
    }
     for(int i=pos; i<size; i++){
        arr[i]=arr[i+1];
        cout<<arr[i]<<' ';
    }
    size--;
}

int main(){
    int a[]={1,2,3,4,5};
    int size = sizeof(a)/sizeof(int);
    ins(a, 1, 6, size);
    cout<<"insert"<<endl;
    for(int i = 0; i<size; i++){
        cout<<"value" <<i<<":" << a[i]<<endl;
    }
    del(a,1,size);
    cout<<size<<endl;
    cout<<"delete"<<endl;
    for(int i = 0; i<size; i++){
        cout<<"value" <<i<<":" << a[i]<<endl;
    }
}