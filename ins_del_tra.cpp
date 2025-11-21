//program to insert, delete, and traverse elements in one dimensional array
#include<iostream>
using namespace std;
//function to traverse
void traverse(int arr[], int n){
    cout<<"\n array elements: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
//function to insert element at specific position
int insertElement(int arr[], int n, int element, int position){
    //shifting element right side
    for(int i=n; i>position; i--){
        arr[i] = arr[i-1];
    }
    arr[position]=element;
    return(n+1);//new size
}
//function to delete element at specific position
int deleteElement(int arr[], int n, int element, int position){
    //shifting element to the left
    for(int i=position; i<n-1; i++){
        arr[i]=arr[i+1];
    }
    return (n-1);
}
int main(){
    int arr[100], n, element, position, choice;
    cout<<"enter size of the array: ";
    for(int i=0; i<n; i++){
       cin>>arr[i];
    }
     do {
         cout<<"\n\nMenu";
         cout<<"\n1. traverse (display)";
         cout<<"\n 2. insert";
         cout<<"\n 3. delete";
         cout<<"\n exit";
         cout<<"\n enter your choice";
         cin>> choice;
         switch(choice){
            case 1:
            traverse(arr,n);
            break;
            case 2:
            cout<<"enter element to insert";
            cin>>element;
            cout<<"enter position";
            cin>>position;
            n=insertElement(arr, n, element, position);
            traverse(arr, n);
            break;
            case 3:
            cout<<"enter element to delete";
            cin>>element;
            cout<<"enter position";
            cin>>position;
            n=deleteElement(arr,n, element, position);
            traverse (arr,n);
            break;
            case 4:
            cout<<"existing program";
            break;
            default:
            cout<<"invalid choice!";
         }
     } while(choice != 4);
     return 0;
}
