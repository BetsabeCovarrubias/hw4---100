#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <algorithm>
#include <vector>
using namespace std;

class hasching{

    public:
        void initialize(int array[], int size){
            for(int i = 0; i < size; i++){
                array[i] = -1;
            }
        }
        void linear(int array[], int val, int size){
            int index = 0;
            for(int i = 0; i < size; i++){
                index = ((val % size) + i) % size;
                if(array[index] == -1){
                    array[index] = val;
                    break;
                }
            }
        }
        void quadratic(int array[], int val, int size){
            int index = 0;
            int c1 = 3, c2 = 5;
            for(int i = 0; i < size; i++){
                index = ((val % size) + (c1 * i + c2 * i * i)) % size;
                if(array[index] == -1){
                    array[index] = val;
                    break;
                }
            }
        }
        void printNormally(int array[], int size, ofstream &out){
            for(int i = 0; i < size; i++){
                if(i == size - 1){
                    out << array[i] << endl;
                }
                else{
                    out << array[i] << ",";
                }
            }
        }
        void heapify(int array[], int n, int i){
            int smallest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;
            if(left < n && array[left] < array[smallest]){
                smallest = left;
            }
            if(right < n && array[right] < array[smallest]){
                smallest = right;
            }
            if(smallest != i){
                swap(array[i], array[smallest]);
                heapify(array, n, smallest);
            }
        }

        void heapSort(int array[], int n){
            for(int i = n / 2 - 1; i >= 0; i--){
                heapify(array, n, i);
            }
            /*for(int i = n - 1; i >= 0; i--){
                swap(array[0], array[i]);
                heapify(array, i, 0);
            }*/
        }
};