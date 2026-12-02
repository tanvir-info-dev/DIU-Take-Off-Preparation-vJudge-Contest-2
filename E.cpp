#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N,X,i;
    cin >> N >> X;
    int a[N];
    for(i=0;i<N;i++){
        cin >> a[i];
    }
    for(i=0;;){
        if(a[i]==X){
            i+=2;
        }
        else{
            i++;
        }
        if(i>N){
            break;
        }
    }
    cout << i;
    (a[i]==a[N]) ? cout << "Yeee! Argentina" : cout << "Messi missed the penalty!";
    
    return 0;
}