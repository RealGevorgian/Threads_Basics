# Threads Basics

A simple multi-threading project written in C to demonstrate basic thread operations, synchronization, and concurrent execution using the **POSIX Threads (pthreads)** library.

---

## Project Structure

```
threads-basics/
├── README.md
├── screenshots/
│   ├── task1_basic_output.png
│   ├── task2_sum_output.png
│   ├── task3_numbers_output.png
│   └── task4_squares_output.png
└── src/
    ├── task1_basic.c
    ├── task2_sum.c
    ├── task3_numbers.c
    └── task4_squares.c
```

---

## Description

This repository includes four separate C programs, each demonstrating a specific concept in multi-threaded programming using **pthreads**.

### **Task 1 — Basic Thread Creation**

* Demonstrates how to create and join multiple threads.
* Each thread prints its unique thread ID.

**Execution Output:**

```
======| The thread 125179627828928 is running ... |======
======| The thread 125179611043520 is running ... |======
======| The thread 125179619436224 is running ... |======
======| All threads completed! |======
```

![Task 1 Output](screenshots/task1_basic_output.png)

---

### **Task 2 — Parallel Sum Computation**

* Two threads compute partial sums of an array and print their results.
* Demonstrates data partitioning and concurrent computation.

**Execution Output:**

```
Thread 124066759440064: Sum of half [0..3] = 10
Thread 124066751047360: Sum of half [4..7] = 26
```

![Task 2 Output](screenshots/task2_sum_output.png)

---

### **Task 3 — Sequential Number Printing with Threads**

* Multiple threads each print numbers from 1 to 5.
* Highlights interleaving outputs and non-deterministic thread scheduling.

**Execution Output:**

```
======| Thread 131690133452480 => 1
======| Thread 131690133452480 => 2
======| Thread 131690133452480 => 3
======| Thread 131690133452480 => 4
======| Thread 131690133452480 => 5
======| Thread 131690125059776 => 1
======| Thread 131690125059776 => 2
======| Thread 131690125059776 => 3
======| Thread 131690125059776 => 4
======| Thread 131690125059776 => 5
======| Thread 131690116667072 => 1
======| Thread 131690116667072 => 2
======| Thread 131690116667072 => 3
======| Thread 131690116667072 => 4
======| Thread 131690116667072 => 5
```

![Task 3 Output](screenshots/task3_numbers_output.png)

---

### **Task 4 — Square Calculation using Threads**

* Demonstrates passing data to threads and performing computation (square of numbers) in parallel.

**Execution Output:**

```
======| Square of 1 is 1
======| Square of 5 is 25
======| Square of 2 is 4
======| Square of 3 is 9
======| Square of 4 is 16
```

![Task 4 Output](screenshots/task4_squares_output.png)

---

## ompilation & Execution

Use **gcc** with the pthread flag to compile each file:

```bash
cd src
gcc task1_basic.c -o task1_basic -lpthread
./task1_basic

gcc task2_sum.c -o task2_sum -lpthread
./task2_sum

gcc task3_numbers.c -o task3_numbers -lpthread
./task3_numbers

gcc task4_squares.c -o task4_squares -lpthread
./task4_squares
```

---

## Key Concepts Demonstrated

* Thread creation and termination (`pthread_create`, `pthread_join`)
* Passing arguments to threads
* Data sharing among threads
* Concurrent computation and output interleaving

---

## Screenshots

All sample outputs are available in the [`screenshots/`](./screenshots) directory.

---

## Repository

**GitHub:** [Threads_Basics](https://github.com/RealGevorgian/Threads_Basics.git)

---

