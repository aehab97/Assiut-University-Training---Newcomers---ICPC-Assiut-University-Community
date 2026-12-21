#include <iostream>
#include <utility>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int x,y;
        cin>>x>>y;
        if(x>y)
            swap(x,y);

        int sum=0;
        for(int number=x+1;number<y;number++){
            if(number%2!=0)
                sum+=number;
        }
        cout<<sum<<'\n';
    }

    return 0;
}
