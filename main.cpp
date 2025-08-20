#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <algorithm>
#include <vector>
#include "ArgumentManager.h"
#include "hasching.h"

using namespace std;

int main(int argc, char *argv[]) {

    ArgumentManager am(argc, argv);
  const string input = am.get("input");
  const string output = am.get("output");

  /*ifstream inputfile("input1.txt");
  ofstream outputfile("output.txt");*/
  ifstream inputfile(input);
  ofstream outputfile(output);

  if (!inputfile.is_open()) {
    cout << "File not found!" << endl;
    return 0;
  }
  bool isEmpty = inputfile.peek() == EOF;

  int* the_array;
  //int size;
  string st_size, type, the_num, the_entire;
  hasching start;

  if(isEmpty){
    return 0;
  }
  else{
    getline(inputfile, st_size);
    getline(inputfile, type);
    type.erase(remove(type.begin(), type.end(), '\n'), type.end());
    type.erase(remove(type.begin(), type.end(), '\r'), type.end());
    int size = stoi(st_size);
    the_array = new int[size];
    start.initialize(the_array, size);
    if(type == "Linear probing"){
        getline(inputfile, the_entire);
        stringstream ss(the_entire);
        while(ss.good()){
            getline(ss, the_num, ',');
            int num = stoi(the_num);
            start.linear(the_array, num, size);
        }
        start.printNormally(the_array, size, outputfile);
        start.heapSort(the_array, size);
        start.printNormally(the_array, size, outputfile);
    }
    else if(type == "Quadratic probing"){
        getline(inputfile, the_entire);
        stringstream ss(the_entire);
        while(ss.good()){
            getline(ss, the_num, ',');
            int num = stoi(the_num);
            start.quadratic(the_array, num, size);
        }
        start.printNormally(the_array, size, outputfile);
        start.heapSort(the_array, size);
        start.printNormally(the_array, size, outputfile);
    }
  }

  inputfile.close();
  outputfile.close();

  return 0;
}