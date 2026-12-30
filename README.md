
# 💰 Student Expense Tracker

A simple, console-based **Student Expense Tracker** developed using C++. This project is part of my C++ programming journey, where I am practising programming fundamentals and exploring the Standard Template Library (STL).

## 🚀 Features

- **Add Expense:** Add a new expense by entering its category and amount.
- **View All Expenses:** Display all recorded expense categories and their amounts.
- **Calculate Total:** Calculate the total expenditure across all categories.
- **Search Expense:** Search for a particular expense category.
- **Delete Expense:** Delete an existing expense category.
- **Interactive Menu:** Navigate through different operations using a menu-driven interface.
- **Multiple Entries:** Add multiple expenses without restarting the program.

## 🛠️ Technologies Used

- C++
- C++ Standard Template Library (STL)
- `map` container
- `string` library
- Loops and conditional statements
- Iterators

## 📚 C++ Concepts Practised

Through this project, I practised:

1. Working with C++ STL containers.
2. Using `map<string, int>` to store expense categories and amounts.
3. Using `find()` to search for elements.
4. Using `erase()` to delete elements.
5. Using `for` loops and iterators.
6. Implementing menu-driven programs using `while` and `switch` statements.
7. Working with key-value pairs.

## 💻 How to Run

### 1. Clone the Repository

```bash
git clone https://github.com/snehartha7/Student-Expense-Tracker.git
```

### 2. Navigate to the Project Directory

```bash
cd Student-Expense-Tracker
```

### 3. Compile the C++ Program

```bash
g++ main.cpp -o main
```

### 4. Run the Program

**Windows:**

```powershell
.\main.exe
```

**Linux / macOS:**

```bash
./main
```

## 📷 Sample Output

```text
======== Student Expense Tracker ========

1. Add Expense
2. View All Expenses
3. Calculate Total
4. Search Expense
5. Delete Expense
6. Exit

Enter your choice: 1

Enter the type of expense: Food
Enter the price of the expense: 200

Expenses added successfully.
```

## ⚠️ Current Limitations

- Expenses are stored in memory and are lost when the program terminates.
- Each category stores a combined expense amount instead of individual transactions.
- Expense categories currently support single-word names.
- No date-wise expense tracking is available.

## 🔮 Future Improvements

- [ ] Implement file handling for permanent expense storage.
- [ ] Add date-wise expense tracking.
- [ ] Implement monthly budget management.
- [ ] Generate category-wise expense summaries.
- [ ] Support multi-word expense categories.
- [ ] Improve input validation.
- [ ] Add a graphical user interface.

## 👨‍💻 Author

**Snehartha Biswas**

B.Tech CSE Student | C++ Programming Enthusiast

- GitHub: [snehartha7](https://github.com/snehartha7)
- Project Repository: [Student Expense Tracker](https://github.com/snehartha7/Student-Expense-Tracker)

---

⭐ If you find this project useful, feel free to explore the repository!

*Built as part of my journey to strengthen C++ programming fundamentals and gain practical experience with STL.*
