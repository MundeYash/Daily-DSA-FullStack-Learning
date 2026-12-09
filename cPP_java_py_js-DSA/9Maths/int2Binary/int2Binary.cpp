#include<bits/stdc++.h>

using namespace std; 

string int2BinaryConversion(int n ){
    string ans = ""; 

    while(n)
   {
    int ld = (n&1); 
    ans.push_back(ld + '0');
    n = n >> 1;
   } 


   // reverse the given string value 
   reverse (ans.begin(),ans.end());

    return ans; 
}

int main(){
    int n =10;

    cout<<"given integer value and we need to find the binary representation of it "<<int2BinaryConversion(n)<<endl;
    return 0;
}