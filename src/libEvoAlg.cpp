#include <iostream>
#include "libEvoAlg.h"

using namespace std;
namespace EASpace
{
     int ReturnRandom()
    {
       return  rand() % 2;
    }

    void initialize_array(int int_arr1[ARRAY_SIZE], int int_arr2[ARRAY_SIZE])
    {
        for(int i = 0; i < ARRAY_SIZE; i++){
            int_arr1[i] = ReturnRandom();
            int_arr2[i] = ReturnRandom();
        }
    }


//function to mutate an array
void mutation(int arr[ARRAY_SIZE]){

for(int i = 0; i< ARRAY_SIZE; i++){


        arr[i] = (arr[i] == 0) ?  ONES : ZEROS;
}
}

//function to perform recombination
void recombination(int int_arr1[ARRAY_SIZE], int int_arr2[ARRAY_SIZE], int index){

int temp = 0;
 for(int i = 0; i <= index ; i++) {
        temp = int_arr1[i];
        int_arr1[i] = int_arr2[i];
        int_arr2[i] = temp;


}

cout << "recombination completed" << endl;

}

//function to display
void display(int int_arr1[ARRAY_SIZE], int int_arr2[ARRAY_SIZE]) {
    cout << "Array 1: ";
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << int_arr1[i] << " " ;
    }
    cout << endl;
    cout << "Array 2: ";
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << int_arr2[i] << " ";
    }
    cout << endl;
}
}
