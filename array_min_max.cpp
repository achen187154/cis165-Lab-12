//Name: Angelina Chen
//Date: Dec. 7, 2026
//Course:CIS-165
//Description: Write array_min_max.cpp. Declare an integer array of 5 elements named values. Populate it using rand() and a for loop. Use a for loop to find the largest and smallest array values, and display the array and both results.

#include<iostream>
using namespace std;

int main(){

    //Array size, max and min values, and the array are initialized
    const int SIZE=5;
    int min;
    int max;
    int array[SIZE];

    //For loop that asigns a random number from 0-99 to each index of the array.
    for (int i=0;i<SIZE;i++){
        array[i]=rand()%100;
        cout << array[i] << ", ";
    }

    //The min and max variables are assigned the first index value
    min = array[0];
    max = array[0];

    // Each index value is checked against min and max values to be updated
    for (int i=0;i<SIZE;i++){
        if (array[i] < min)
        {
            min = array[i];
        }
        else if (array[i] > max)
        {
            max = array[i];
        }
    }

    cout << "\nMin:" << min << "\nMax:" << max;










}