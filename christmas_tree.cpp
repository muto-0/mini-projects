#include<iostream>
using namespace std;

int main(){
    cout<<"      ★"<<"\n";

    for(int i=0;i<6;i++){
        for(int j=0;j<6-i;j++){
            cout<<" ";
        }

        for(int k=0;k<2*i+1;k++){
            if((i==1 && k==1) ||
               (i==2 && k==1) ||
               (i==3 && k==3) ||
               (i==4 && (k==1 || k==6)) ||
               (i==5 && (k==4 || k==9))){
                cout<<"o";
            }
            else{
                cout<<"*";
            }
        }
        cout<<"\n";
    }

    for(int i=0;i<2;i++){
        cout<<"     |||"<<"\n";
    }

    return 0;
}