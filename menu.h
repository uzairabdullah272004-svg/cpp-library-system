#pragma once
#include "Sections_Files/Book_Section.h"
#include "Sections_Files/Employee_Section.h"
#include "Sections_Files/Events_Section.h"
#include <iostream>

inline void clearInputBuffer() {
  cin.clear();                                         // Clear error flags
  cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard invalid input
}

void menu();