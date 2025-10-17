# C++ In-Memory Key-Value Store

A simple, high-performance in-memory key-value database written in C++. This project was built to demonstrate a fundamental understanding of hash tables, data structures, and memory management in C++.

## Features

- **Fast In-Memory Storage:** All data is stored in RAM for low-latency operations.
- **Core API:** Supports essential `SET`, `GET`, and `DELETE` commands.
- **Hash Table Implementation:** Uses a custom hash table with separate chaining to handle key collisions efficiently, ensuring average O(1) time complexity.

## How to Compile and Run

This project is a single-file C++ application with no external dependencies.

1.  **Clone the repository:**

    ```sh
    git clone [https://github.com/gurpreetsenghh/cpp-key-value-store.git](https://github.com/gurpreetsenghh/cpp-key-value-store.git)
    cd cpp-key-value-store
    ```

2.  **Compile the program using g++:**

    ```sh
    g++ -std=c++11 -o kv_store main.cpp
    ```

3.  **Run the executable:**
    ```sh
    ./kv_store
    ```

## Future Features

- [ ] **Persistence:** Add functionality to save the in-memory state to a file and load it back on startup.
- [ ] **Networking Layer:** Implement a TCP server to allow clients to connect and interact with the store over a network.
- [ ] **Concurrency:** Use multithreading to handle multiple client connections simultaneously.
