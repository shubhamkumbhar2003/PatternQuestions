#include<iostream>
using namespace std;

void pypart(int n){
    //Outer loop handles the number of rows
    // n in this case
    for(int i=0; i<n ; i++){
           // The Inner loop to handle the number of columns
           // values changes according to the outer loop
        for(int j = 0 ; j<=i ; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
int main(){
    int n = 5;
    pypart(n);
    return 0;
}