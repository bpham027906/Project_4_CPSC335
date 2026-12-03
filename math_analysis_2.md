// Group 9: Tristan Alejandrino, Tara Faamatuainu, Hiep Le, Vic Mendoza, Benjamin Pham

# Time Complexity

The time complexity of this algorithm is **O(nk)**, where n represents the total number of elements across all arrays and k represents the number of individual arrays. 
First, the program initializes the vectors and loops through all the arrays to calculate the total number of elements, which takes O(k) time. Then, it uses a while 
loop that runs n times to merge all the elements. Inside the while loop, another for loop checks all k arrays to find the smallest available value. Since the 
algorithm checks every array for each element it adds to the merged array, the overall time complexity is O(nk).

<img width="2268" height="1706" alt="image" src="https://github.com/user-attachments/assets/8b17aa23-9626-4d41-b3e2-2d69eda3a320" />


\(y=4x\)    O(nk) (Red)   Represents the algorithm when there are 4 arrays. As the total number of elements increases, the number of operations increases at a linear rate.

\(y=x\)    O(n)  (Blue)  Represents linear time. The number of operations increases proportionally to the input size.

\(y=1\)    O(1)  (Green)  Represents constant time. The number of operations stays the same regardless of how large the input becomes.

\(y=x^2\)    O(n²) (Purple)   Represents quadratic time. The number of operations increases much faster as the input size grows.
