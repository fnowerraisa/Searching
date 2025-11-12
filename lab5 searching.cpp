//complicated linear searching//
#include<bits/stdc++.h>
using namespace std;

void printArray(int *p,int n){

    for(int i=0; i<n;i++){
        cout<<i<<":"<<p[i]<<endl;
    }

    }
void linearSearch(int *p,int n,int item){
    int c=0;
    for(int i=0;i<n;i++){
        if(p[i]==item){
                c++;

        }
    }
    int *times=new int[c];
    int j=0;
    for(int i=0;i<n;i++){
        if(p[i]==item){
                times[j]=i;
                j++;

        }



}
    for(int i=0;i<c;i++){
    cout<<times[i]

        }
int main(){

    srand(time(0));
    int n=1000;
    int *a=new int [n];
    for(int i=0;i<n;i++){
        a[i]=rand()%11;
    }
    printArray(a,n);
    linearSearch (a,n,10);
    if(index==0){
        cout<<"10 not found"<<endl;
    }
    else{
        cout<<"10 is found  "<<index<<" times"<<endl;
    }
}

