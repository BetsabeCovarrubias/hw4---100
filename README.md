# Hash table DS
11/2023
## hash tables

Implement a hash table data structure in C++ to store integer values.

Read the input data from a file where:

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;The first line contains the size of the hash table

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;Second line determines the type of the probing

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;Third line is the list of integers separated by commas.

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;You can assume all the inputs are in the correct format

Handle collisions based on the chosen method: 

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;- For Linear probing, use the following constant
for linear probing: `c1 = 1`.

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;- For Quadratic probing, use the following constants for quadratic
probing: `c1 = 3` and `c2 = 5`. 

Your hash table should have the following functionality:

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;- Insertion of elements.

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;- Searching for elements.

Implement the Heap algorithm to store the elements in your hash table in a min heap.

Output: Provide the output by printing two lines: 

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;- The first line should display the contents of the hash table. 

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;- The second line should display the contents of the heap.
