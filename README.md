# C++ Arrays and Matrices Lab

## Overview
This repository contains 14 foundational C++ programs from **BCA111P Lab Sheet 06**. Each standalone file demonstrates core programming concepts involving one-dimensional arrays, two-dimensional matrices, sorting algorithms, and searching techniques.

## Key Features

### 1D Array Operations
- `01_input_display_1d_array.cpp`: Read and print elements of a 1D array.
- `02_sum_1d_array.cpp`: Calculate the total sum of array elements.
- `03_max_min_1d_array.cpp`: Identify the maximum and minimum values in an array.
- `04_reverse_1d_array.cpp`: Reverse array elements in-place using a two-pointer approach.
- `05_count_even_odd_array.cpp`: Count even and odd integers across 10 inputs.
- `06_search_1d_array_no_functions.cpp`: Perform element lookup directly inside `main()`.

### 2D Matrix Operations
- `07_input_display_2d_matrix.cpp`: Input and display a 2D matrix in tabular format.
- `08_add_two_matrices.cpp`: Compute the element-wise sum of two matrices.
- `09_subtract_two_matrices.cpp`: Compute the element-wise difference between two matrices.
- `10_multiply_two_matrices.cpp`: Perform matrix multiplication with dimension compatibility validation.

### Sorting & Searching
- `11_bubble_sort_ascending.cpp`: Sort integers in ascending order using optimized Bubble Sort.
- `12_bubble_sort_descending.cpp`: Sort integers in descending order using optimized Bubble Sort.
- `13_bubble_sort_student_names.cpp`: Sort student names alphabetically using `std::string` and Bubble Sort.
- `14_linear_search_1d_array.cpp`: Modular linear search implementation using a dedicated helper function.

## Tech Stack
- **Language:** C++
- **Standard Libraries:** `<iostream>`, `<string>`
- **Compiler:** GCC (`g++`) or any standard C++ compiler

## How to Run
1. Clone the repository and navigate to the lab directory:
   ```bash
   git clone <repository-url>
   cd BCA111P-Lab-Sheet-06
   ```
2. Compile any program using `g++` (for example, Program 1):
   ```bash
   g++ 01_input_display_1d_array.cpp -o program
   ```
3. Run the compiled executable:
   ```bash
   ./program
   ```