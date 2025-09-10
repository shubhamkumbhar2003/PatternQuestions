#include<iostream>
using namespace std;
void pyplot(int n){
    for(int i = 0 ; i<=n;i++){
        for(char c = 'A' ; c<='A' + (n-i-1) ; c++){
            cout<<c<<" ";
        }
        cout<<endl;
    }
}
int main(){
    pyplot(5);
}