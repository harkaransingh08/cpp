# include <iostream>
using namespace std;
int main(){
    cout<<"ENTER THE NUMBER OF ELEMENTS"<<endl;
    int n;
    cin>>n;
    int arr[100];
    cout<<"ENTER THE ELEMENTS OF ARRAY"<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    return 0 ;
}
