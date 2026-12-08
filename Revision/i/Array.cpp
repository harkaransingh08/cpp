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




// # include <iostream>
// using namespace std;
// int main(){
//     int arr[9] = {1,1,2,2,2,3,3,3,3};
//     int i = 0;
//     for (int j = 1; j < 9; j++)
//     {
//         if (arr[i]!=arr[j])
//         {
//             arr[i] = arr[j];
//             i++;
//         }
        
//     }
//     cout<<arr[i]<<endl;
    
//     return 0 ;
// }





// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int arr[100];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     // Print all elements on one line
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     int sum = 0;
//     int maxVal = arr[0];
//     for (int i = 0; i < n; i++) {
//         sum += arr[i];
//         if (arr[i] > maxVal) {
//             maxVal = arr[i];
//         }
//     }

//     cout << "Sum = " << sum << endl;
//     cout << "Max = " << maxVal << endl;
//     return 0;
// }





// # include <iostream>
// using namespace std;
// int main(){
//     cout<<"ENTER NUMBERS OF ELEMENTS"<<endl;
//     int n ;
//     cin>>n;
//     cout<<"ENTER THE ELEMENTS"<<endl;
//     int arr[n];

//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     for (int j = 0; j < n; j++)
//     {
//         cout<<arr[j]<<" ";
//     }
//     int min = arr[0];

//     for (int k = 0; k < n; k++)
//     {
//         if (min>arr[k])
//         {
//             min = arr[k];
            
//         }
        
//     }
//     cout<<"Min = "<<min<<endl;
//     return 0 ;
// }





// # include <iostream>
// using namespace std;
// int main(){
//     cout<<"ENTER THE NUMBER OF ELEMENTS"<<endl;
//     int n;
//     cin>>n;
//     cout<<"ENTER THE ELEMENTS"<<endl;
//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     for (int j = n-1; j >= 0; j--)
//     {
//         cout<<arr[j]<<" ";
//     }
//     cout<<endl;
//     int min = arr[0];
//     for (int k = 0; k < n; k++)
//     {
//         if (min>arr[k])
//         {
//             min = arr[k];
//         }
        
//     }
//     cout<<"MIN = "<<min<<endl;

//     return 0 ;
// }



// # include <iostream>
// using namespace std;
// int main(){
//     cout<<"ENTER THE NUMBERS OF ELEMENTS"<<endl;
//     int n;
//     cin>>n;
//     cout<<"ENTER THE ELEMENTS"<<endl;
//     int arr[n];
//     int count = 0;
//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     for (int k = n-1; k >= 0; k--)
//     {
//         if (arr[k]%2 == 0)
//         {
//             cout<<arr[k]<<" ";
//             count++;
//         }
//     }
//     cout<<endl;
//     cout<<"Count = "<<count<<endl;
//     return 0 ;
// }









// #include <iostream>
// using namespace std;

// int main() {
//     cout << "ENTER THE NUMBER OF ELEMENTS" << endl;

//     int n;
//     cin >> n;

//     int arr[n];

//     cout << "ENTER THE ELEMENTS" << endl;

//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     int largest_Even = 0;
//     bool found = false;

//     for (int j = 0; j < n; j++) {
//         if (arr[j] % 2 == 0) {

//             if (found == false || arr[j] > largest_Even) {
//                 largest_Even = arr[j];
//                 found = true;
//             }
//         }
//     }

//     if (found) {
//         cout << "Largest Even = " << largest_Even << endl;
//     }
//     else {
//         cout << "No even number" << endl;
//     }

//     return 0;
// }

   



// # include <iostream>
// using namespace std;
// int main(){
//     cout<<"ENTER THE NUMBERS OF ELEMENTS"<<endl;
//     int n;
//     cin>>n;
//     int arr[n];
//     cout<<"ENTER THE ELEMENTS"<<endl;
//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     cout<<"ENTER THE NUMBER YOU WANT TO FIND"<<endl;
//     int FindNum;
//     cin>>FindNum;
    

//     int first = 0;
//     int last = 0;
//     int NotFound = -1;
//     // FOR THE FIRST NUMBER 

//     for (int i = 0; i < n; i++)
//     {
//         if (FindNum == arr[i])
//         {
//             first = i;
//             break;
//         }
//         else if (FindNum != arr[i])
//         {
//             first = NotFound;
//         }
        
        
//     }
//     // FOR THE SECOND ELEMENT
//     for (int i = n-1; i >= 0; i--)
//     {
//         if (FindNum == arr[i])
//         {
//             last = i;
//             break;
//         }
//          else if (FindNum != arr[i])
//         {
//            last = NotFound;
//         }
        
//     }
    
//     cout<<"First = "<<first<<endl;
//     cout<<"Last = "<<last<<endl;

//     return 0 ;
// }




// # include <iostream>
// using namespace std;
// int main(){
//     cout<<"ENTER THE NUMBERS OF ELEMENTS"<<endl;
//     int n;
//     cin>>n;
//     int arr[n];
//     cout<<"ENTER THE ELEMENTS"<<endl;
//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     float avg = 0;
//     for (int j = 0 ; j < n; j++)
//     {
//         avg += arr[j];
//     }
//     avg /= n;
//     int count = 0;
//     for (int k = 0; k < n; k++)
//     {
//         if (arr[k]>avg)
//         {
//             count++;
//         }
        
//     }
//     cout<<"Average = "<<avg<<endl;
//     cout<<"Count = "<<count<<endl;

//     return 0 ;
// }



// # include <iostream>
// using namespace std;
// int main(){
//     cout<<"ENTER THE NUMBER OF ELEMENTS"<<endl;
//     int n;
//     cin>>n;
//     int arr[100];
//     cout<<"ENTER THE ELEMENTS OF ARRAY"<<endl;
//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     bool sorted = true;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++) {

//             if (arr[i] > arr[j]) {
//                 sorted = false;
//                 break;
//             }
//              if (sorted == false) {
//             break;
//         }
//         }
//     }
        
//     if (sorted == true )
//     {
//         cout<<"Sorted"<<endl;
//     }
//     else if(sorted == false){
//         cout<<"Not sorted"<<endl;
//     }
    
    
//     return 0 ;
// }




// # include <iostream>
// using namespace std;
// int main(){
//     cout<<"ENTER THE NUMBER OF ELEMENTS"<<endl;
//     int n;
//     cin>>n;
//     cout<<"ENTER THE ELEMENTS OF ARRAY"<<endl;
//     int arr[100];
//     for (int k = 0; k < n; k++)
//     {
//         cin>>arr[k];
//     }
//     int result = -1;
//     for (int i = 0; i < n-1; i++)
//     {
//         if (arr[i]>arr[i+1])
//         {
//             result = i;
//             break;
//         }
        
//     }
//     cout<<result<<endl;
//     return 0 ;
// }



// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int arr[100];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     int largest = arr[0];
//     int secondLargest = -1;
//     bool hasSecond = false;

//     for (int i = 1; i < n; i++) {
//         if (arr[i] > largest) {
//             secondLargest = largest;
//             hasSecond = true;          // the missing line
//             largest = arr[i];
//         }
//         else if (arr[i] < largest && (hasSecond == false || arr[i] > secondLargest)) {
//             secondLargest = arr[i];
//             hasSecond = true;
//         }
//     }

//     if (hasSecond) cout << secondLargest << endl;
//     else cout << -1 << endl;

//     return 0;
// }





// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int x;
//     cin>>x;
//     int arr[100];
//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     int count = 0;  
//     for (int j = 0; j < n; j++)
//     {
//         if (x == arr[j])
//         {
//             count++;
//         }
        
//     }
//     cout<<count<<endl;
 
//     return 0 ;
// }




// #include <iostream>
// using namespace std;
// int main(){
//     int n , arr[100];
//     cin>>n;
//     for (int i = 0; i < n; i++)
//     {
//         cin>>arr[i];
//     }
//     int count = 0;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i+1; j < n; j++)
//         {
//             if (arr[i] == arr[j])
//             {
//                 count ++;
//             }
            
//         }
        
//     }
   
//     cout<<count;
    
//     return 0 ;
// }











#include <iostream>
using namespace std;
int main(){
    int n , arr[100];
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
               
        }
        
    }
    
    return 0 ;
}





























