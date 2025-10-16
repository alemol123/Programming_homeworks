# Lesson 10 — Preprocessor and CMake Example

This C project demonstrates how to use **C preprocessor macros** and **CMake** to manage compile-time configuration and modular code organization.

The program prints a greeting message in different languages, depending on the LANGUAGE macro defined at compile time.

---

## 🗂️ Project Structure

lesson10/
├── include/
│ └── welcome.h # Function declaration
├── src/
│ ├── main.c # Entry point (uses get_welcome_msg)
│ └── welcome.c # Function implementation
└── CMakeLists.txt # CMake build configuration

# Programming_homeworks
