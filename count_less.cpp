//Name: Angelina Chen
//Date: Dec. 7, 2026
//Course:CIS-165
//Description: Write array_min_max.cpp. Declare an integer array of 5 elements named values. Populate it using rand() and a for loop. Use a for loop to find the largest and smallest array values, and display the array and both results.

#include<iostream>
using namespace std;

int main(){

    //Initializes SIZE constant, count, target, and array
    const int SIZE=10;
    int count=0;
    int target;
    int array[SIZE];

    //The array gets assigned values through this loop
    for (int i=0;i<SIZE;i++){
        array[i]=rand()%100;
    }

    //Target is assigned a value
    cout << "What is the target: ";
    cin >> target;

    //For all values under target, count goes up by 1
    for (int i=0;i<SIZE;i++){
        if (array[i]<target){
            count +=1;
        }
    }

    cout << "[";
    for (int i=0;i<SIZE;i++){
        cout<<array[i]<<",";
    }
    cout << "], with a target of " << target << ", has " << count << " values below";











}