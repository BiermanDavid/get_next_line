# 📄 Get Next Line — Summary
A project focused on creating a function that reads a file descriptor one line at a time using efficient buffering and static variables.  
**Final Grade:** ⭐ *100/100*

---

## **Project Objectives**
The goal of this project was to build a function capable of returning a single line from a file descriptor each time it is called. This project introduced the concept of static variables and how they can preserve state between function calls. It also helped me understand how to manage partial reads, buffer handling, and incremental string construction without relying on external libraries.

---

## **Learning Outcome**
Working on Get Next Line taught me how to manage data that arrives in chunks and how to build a complete line from multiple reads. I learned how static variables work in C and why they are useful for maintaining state across function calls. The project strengthened my understanding of file descriptors, memory allocation, and edge‑case handling. Overall, it improved my ability to write reliable, stateful functions that behave consistently under different buffer sizes and input conditions.

---

## **Skills Learned / Improved**
- Static variables  
- File descriptor handling  
- Buffer management  
- Memory allocation  
- String construction  
- Edge‑case handling  
- Modular C design  

---

## **Project Exercises**
All required features and behaviors implemented for the project:

- ✔️ `get_next_line` main function  
- ✔️ `get_next_line_utils.c` helper functions  
- ✔️ `get_next_line.h` header with prototypes  
- ✔️ Reads one line at a time from a file descriptor  
- ✔️ Handles standard input and regular files  
- ✔️ Returns lines including the newline character  
- ✔️ Returns `NULL` on EOF or error  
- ✔️ Uses `read`, `malloc`, and `free`  
- ✔️ Supports variable `BUFFER_SIZE` via `-D BUFFER_SIZE=n`  
- ✔️ Avoids reading the entire file at once  
- ✔️ Works with very small and very large buffer sizes  
