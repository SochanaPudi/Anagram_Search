# 🔍 Anagram Search

## 📌 About the Project

Anagram Search is a C-based string matching project that identifies and counts substrings of a given text that can be rearranged to form an anagram of a specified pattern. It also supports wildcard characters (`?`), allowing flexible matching through character frequency counting.

## 🎯 Objective

The main objective of this project is to develop a program that searches for all possible substrings of a given string that can form an anagram of a specified pattern, including substrings containing wildcard characters.

## ✨ Features

- Searches for anagram-matching substrings.
- Supports wildcard character (`?`) matching.
- Uses character frequency counting to compare strings.
- Handles overlapping substrings.
- Counts all valid matching substrings.
- Displays the total number of matches.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** GCC (MinGW)
- **IDE:** Dev-C++

## 🧠 Concepts Used

- Strings and Character Arrays
- Functions
- Loops and Conditional Statements
- Character Frequency Counting
- String Manipulation
- Substring Searching
- Basic Pattern Matching

## ⚙️ How It Works

1. The program accepts two input strings: a main string (`S`) and a pattern string (`P`).
2. It calculates the lengths of both strings.
3. It extracts substrings from the main string with the same length as the pattern.
4. It counts the frequency of each character in the substring and pattern.
5. It identifies wildcard characters (`?`) and checks whether they can fill the missing characters.
6. It counts every valid anagram-matching substring.
7. Finally, it displays the total number of matches.

## ▶️ How to Run the Project

### 1. Clone the Repository

```bash
git clone https://github.com/SochanaPudi/Anagram_Search
```

### 2. Navigate to the Project Folder

```bash
cd Anagram-Search
```

### 3. Compile the Program

Make sure GCC is installed and added to your system PATH.

```bash
gcc "Project - ANAGRAM SEARCH.c" -o anagram_search
```

### 4. Execute the Program

**Windows:**
```bash
anagram_search.exe
```

**Linux / macOS:**
```bash
./anagram_search
```

## 📸 Output Screenshots

Sample program outputs are available in the `Output_screenshots` folder.

These screenshots demonstrate the execution and results of the Anagram Search program.

## 🚀 Future Enhancements

- Support for uppercase letters.
- Support for multiple languages.
- Improved wildcard handling.
- Better optimization for large inputs.
- Development of a graphical user interface (GUI).
- Dictionary-based anagram validation.

## 👩‍💻 Project Contribution

This project was developed as part of the first-year B.Tech Project-Based Laboratory. I contributed to the design, implementation, and understanding of the Anagram Search program using C.

## 🎓 Academic Context

- **Course:** Problem Solving Through C
- **Semester:** B.Tech First Year – Semester I
- **Academic Year:** 2025–2026

## 📚 Learning Outcomes

Through this project, I gained practical experience in:

- Applying C programming concepts to solve a real problem.
- Understanding string manipulation and character arrays.
- Using functions to organize program logic.
- Working with character frequency counting.
- Understanding substring searching and pattern matching.
- Improving logical thinking and problem-solving skills.

---

**Thank you for visiting this repository!**
