#include<iostream>
using namespace std;
void pyplot(int n){
    for(int i = 0 ; i<=n;i++){
        char c = 'A' + i;
        for(int j =0 ; j<=i ; j++){
            cout<<c<<" ";
        }
        cout<<endl;
    }
}
int main(){
    pyplot(5);
}