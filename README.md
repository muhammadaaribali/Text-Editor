# Simple Text Editor in C++

A simple text editor implemented in **C++** that supports multi-line text editing, cursor movement, character deletion, and undo operations using **doubly linked lists** and **stacks**.

---

## 1️⃣ Features

1. Insert multiple lines of text.
2. Move the cursor:
   - Up and Down between lines.
   - Left and Right within a line.
3. Delete characters:
   - At the cursor position.
   - After the cursor position.
4. Undo the last deletion using a stack.
5. Display the current text content.

---

## 2️⃣ Data Structures Used

1. **Doubly Linked List**
   - Each line is a linked list of characters (`node`).
   - Lines themselves are linked using `linenode`.

2. **Stack**
   - Stores deleted characters to support the undo operation.

---

## 3️⃣ Classes Overview

### 3.1️⃣ `node`
Represents a **character** in a line.

**Attributes:**
- `char ch` – character stored.
- `node* next` – pointer to the next character.
- `node* prev` – pointer to the previous character.

---

### 3.2️⃣ `linenode`
Represents a **line** in the document.

**Attributes:**
- `node* head, tail` – start and end of characters in the line.
- `node* cursor, cursortail` – track cursor position.
- `stack<char> st` – stores deleted characters for undo.
- `linenode* next, prev` – links to the next/previous line.
- `bool ishead, istail` – flags to track head/tail deletions.

**Functions:**
- `insert(string s)` – insert a string into the line.
- Cursor operations: `cursorleft()`, `cursorright()`, `cursorup()`, `cursordown()`.
- Delete operations: `deletecur()`, `deleteafter()`.
- `undo()` – restore last deleted character.
- `display()` – print the line.

---

### 3.3️⃣ `document`
Represents the entire text document.

**Attributes:**
- `linenode* head, tail` – start and end of lines.
- `linenode* temp, temptail` – track current line for cursor movement.

**Functions:**
- `insert(string s)` – insert a new line.
- Cursor movement: `movecursorleft()`, `movecursorright()`, `movecursorup()`, `movecursordown()`.
- Delete operations: `deletecur()`, `deleteafter()`.
- `undo()` – perform undo operation for the current line.
- `display()` – display the entire document.

---

## 4️⃣ How to Run

1. Clone the repository or copy the code into a `.cpp` file.
2. Compile the code using a C++ compiler:

```bash

g++ main.cpp node.cpp linenode.cpp document.cpp -o texteditor

./texteditor

