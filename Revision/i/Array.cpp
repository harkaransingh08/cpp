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






// # include <iostream>
// using namespace std;

// void changeArr(int arr[],int size){
//     cout<<"in function"<<endl;
//     for (int i = 0; i < size; i++)
//     {
//         arr[i] = 2*arr[i];
//     }
    
// }
// int main(){
//     int arr[] = {1,2,3};
//     changeArr(arr,3);
//     cout<<"in main\n"<<endl;

//     for (int i = 0; i < 3; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
    
//     return 0 ;
// }




// # include <iostream>
// using namespace std;
// int main(){
//     int arr[5] = {2,6,7,9,5};
//     int largest = arr[0];
//     for (int i = 1; i < 5 ; i++)
//     {
//         if (arr[i]>largest)
//         {
//             largest = arr[i];
//         }
        
//     }
//     cout<<"So the largest element is:- "<<largest<<endl;
    
//     return 0 ;
// }



// # include <iostream>
// using namespace std;
// int main(){
//     int arr[5] = {3,5,6,8,4};
//     int largest = arr[0];
//     int smallest = arr[5];
//     int second_largest = arr[0];

//     for (int i = 0; i < 5; i++)
//     {
//         if (largest < arr[i])
//         {
//             second_largest = largest;
//             largest = arr[i];
//         }
//         else if (smallest > arr[i])
//         {
//             smallest = arr[i];
//         }
//         else if (second_largest<arr[i] && second_largest != arr[i])
//         {
//             second_largest = arr[i];
//         }
        
        
//     }
    
//     cout<<"the smallest is "<<smallest<<endl;
//     cout<<"the Largest is "<<largest<<endl;
//     cout<<"the second largest is "<<second_largest<<endl;
//     return 0 ;
// }




# include <iostream>
using namespace std;
int main(){
    int arr[9] = {1,1,2,2,2,3,3,3,3};
    int i = 0;
    for (int j = 1; j < 9; j++)
    {
        if (arr[i]!=arr[j])
        {
            arr[i] = arr[j];
            i++;
        }
        
    }
    cout<<arr[i]<<endl;
    
    return 0 ;
}







































