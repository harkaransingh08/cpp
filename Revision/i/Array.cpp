// # include <iostream>
// using namespace std;
// int main(){
//     int nums[]={5,15,22,-1,-15,88};
//     int size = 6;

//     int Largest = INT_MIN;
//     for (int i = 0; i <= size; i++)
//     {
//         // if (nums[i]<smallest)
//         // {
//         //     smallest = nums[i];
//         // }
//         Largest = max(nums[i],Largest);
//     }
//     cout<<nums[Largest]/size<<endl;

//     return 0 ;
// } 






# include <iostream>
using namespace std;

void changeArr(int arr[],int size){
    cout<<"in function"<<endl;
    for (int i = 0; i < size; i++)
    {
        arr[i] = 2*arr[i];
    }
    
}
int main(){
    int arr[] = {1,2,3};
    changeArr(arr,3);
    cout<<"in main\n"<<endl;

    for (int i = 0; i < 3; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    
    return 0 ;
}