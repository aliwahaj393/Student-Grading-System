# `Student-Grading-System` Student Record & Grading System

The **Student-Grading-System** is a C++ command-line application designed to manage student records and calculate their grades based on mid-term and final-term scores. It provides a simple but effective interface for entering academic data and evaluating performance according to predefined grading criteria.

## Table of Contents

- [Introduction](#introduction)
- [Features](#features)
- [Getting Started](#getting-started)
- [Usage](#usage)
- [Notes](#notes)
- [Contributing](#contributing)
- [License](#license)
- [Contact](#contact)

## Introduction

Managing student grades and tracking performance can be tedious when done manually. The **Student-Grading-System** automates the process of score calculation and grade assignment. It takes mid-term and final exam scores, calculates percentages, and assigns grades from A to F, making it an excellent tool for educational lab environments and small classrooms.

## Features

- Pre-loaded array handling for student roll numbers and scores.
- Dynamic percentage calculation based on mid-term and final-term marks.
- Automated grade assignment logic (A, B, C, D, F).
- User-friendly command-line interface with looping to check multiple students.
- Fast and lightweight execution using standard C++ libraries.

## Getting Started

To run the **Student-Grading-System** locally, follow these steps:

1. Clone the repository or download the source code.
2. Compile the code using a C++ compiler (e.g., g++ or Visual Studio):
   ```bash
   g++ 1stProject/1stProject/Project.cpp -o GradingSystem
   ```
3. Run the compiled executable in your command-line interface:
   ```bash
   ./GradingSystem
   ```

Make sure you have a C++ compiler installed on your system to compile and run the application.

## Usage

1. Launch the application.
2. The system has built-in data for specific roll numbers (e.g., 1011, 1010, 1033, 1031, 1040).
3. The application will compute the grades internally.
4. You may be prompted to enter a roll number or choose to check another student's grade.
5. Enter `Y` or `y` to check again, or any other key to exit the program.

## Notes

- The current version relies on hardcoded arrays for roll numbers and scores. Future updates could include file I/O to read student data dynamically.
- Ensure that you are compiling the code in an environment that supports standard C++11 or higher.

## Contributing

Contributions are welcome! If you find any issues, want to add file reading capabilities, or have suggestions for improvements, feel free to create a pull request.

## License

*This project is licensed under the [MIT License](https://choosealicense.com/licenses/mit/)*.

## Contact

For any questions or inquiries, please contact [aliwahaj393](https://github.com/aliwahaj393).
