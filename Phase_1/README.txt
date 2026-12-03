DIGITAL LIBRARY SEARCH AND RECOMMENDATION ENGINE
=================================================

PHASE I - DESIGN AND ANALYSIS OF ALGORITHMS


1. PROJECT OVERVIEW
-------------------

The Digital Library Search and Recommendation Engine is a
menu-driven C++ application.

The system allows users to:

- Display all available books
- Sort books according to Book ID
- Search for a particular book
- Compare sorting algorithms
- Get book recommendations based on category


2. BOOK INFORMATION
-------------------

Each book contains:

- Book ID
- Title
- Author
- Category


3. ALGORITHMS IMPLEMENTED
-------------------------

1. Merge Sort
2. Quick Sort
3. Linear Search
4. Binary Search
5. Category-Based Recommendation


4. TIME COMPLEXITY
------------------

Merge Sort:
Best Case    : O(n log n)
Average Case : O(n log n)
Worst Case   : O(n log n)

Quick Sort:
Best Case    : O(n log n)
Average Case : O(n log n)
Worst Case   : O(n^2)

Linear Search:
Best Case    : O(1)
Average Case : O(n)
Worst Case   : O(n)

Binary Search:
Best Case    : O(1)
Average Case : O(log n)
Worst Case   : O(log n)

Recommendation:
Time Complexity : O(n)


5. AUXILIARY SPACE COMPLEXITY
-----------------------------

Merge Sort:
O(n)

Quick Sort:
Average : O(log n)
Worst   : O(n)

Linear Search:
O(1)

Binary Search:
O(1)

Recommendation:
O(1)


6. HOW TO COMPILE
-----------------

Open the terminal in the Phase_1 folder.

Compile using:

g++ main.cpp -o main


7. HOW TO RUN
-------------

Run using:

.\main


8. MENU OPTIONS
---------------

1. Display All Books
2. Sort Books using Merge Sort
3. Sort Books using Quick Sort
4. Search Book using Linear Search
5. Search Book using Binary Search
6. Compare Sorting Algorithms
7. Recommend Books by Category
8. Exit


9. RECOMMENDATION SYSTEM
------------------------

The recommendation system asks the user to select a preferred
category.

Available categories include:

- Finance
- Self Help
- Fiction

The program checks all books and displays the books that belong
to the selected category.


10. PHASE I STATUS
------------------

Problem Definition          : Completed
C++ Implementation          : Completed
Merge Sort                  : Completed
Quick Sort                  : Completed
Linear Search               : Completed
Binary Search               : Completed
Algorithm Comparison        : Completed
Recommendation System       : Completed
Pseudocode                  : Completed
Test Cases                  : Completed
Complexity Analysis         : Completed


CONCLUSION
----------

The Phase I implementation successfully demonstrates the use of
sorting and searching algorithms in a Digital Library System.

Merge Sort and Quick Sort are used for sorting books, while
Linear Search and Binary Search are used for searching.

The project also includes a simple category-based recommendation
system and execution-time comparison of sorting algorithms.