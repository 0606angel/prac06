#ifndef LIBEVOALG_H_INCLUDED
#define LIBEVOALG_H_INCLUDED


  const int ARRAY_SIZE = 5;
    const int ZEROS = 0;
    const int ONES = 1;
 namespace EASpace{



int ReturnRandom();
void initialize_array(int int_arr1[ARRAY_SIZE], int int_arr2[ARRAY_SIZE]);
void mutation(int arr[ARRAY_SIZE]);
void recombination(int int_arr1[ARRAY_SIZE], int int_arr2[ARRAY_SIZE], int index);
void display(int int_arr1[ARRAY_SIZE], int int_arr2[ARRAY_SIZE]);

}



#endif // LIBEVOALG_H_INCLUDED
