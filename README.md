[stock_hashtable_c_readme.md](https://github.com/user-attachments/files/36440537/stock_hashtable_c_readme.md)
# ALGOS1-Projekt
# Stock Market Data Manager – Custom C++ Hash Table

A command-line stock portfolio and market data management application written in **C++**, built around a **custom-implemented hash table from scratch** (without relying on standard library associative containers like `std::unordered_map`). Developed as an Algorithms & Data Structures project during the Computer Science Bachelor's program at **FH Technikum Wien**.

> **Key Engineering Highlight:** Implements open addressing with **quadratic probing**, custom string hashing, tombstone-based deletion, dual-key lookup (by company name and ticker symbol), binary/custom file serialization, and terminal ASCII charting.

## Tech Stack & Data Structures

* **Language:** C++ (`C++17` / `C++20`)

* **Core Data Structure:** Custom Open-Addressing Hash Table with **Quadratic Probing** (sized using a prime table capacity > 2,000 for up to 1,000 stocks to maintain an optimal load factor $\alpha < 0.5$)

* **Time-Series Storage:** Fixed-size circular buffer / array per stock storing the latest 30 trading days (`Date`, `Open`, `High`, `Low`, `Close`, `Volume`, `Adj Close`)

* **I/O & Persistence:** Standard C++ File Streams (`<fstream>`, `<sstream>`) for Yahoo Finance CSV parsing and hash table state serialization

## Core Features

* **`ADD`:** Registers a new stock entry (`Name`, `WKN`, `Ticker Symbol`) and inserts it into the custom hash table.

* **`DEL`:** Removes an existing stock safely without breaking probe chains (using lazy deletion / tombstone markers).

* **`IMPORT`:** Parses historical stock price data (last 30 trading days) from Yahoo Finance `.csv` files.

* **`SEARCH`:** Retrieves a stock in $O(1)$ average time by **either name or ticker symbol** and displays its most recent market entry.

* **`PLOT`:** Renders an **ASCII chart** of the closing prices (`Close`) over the past 30 days directly in the console.

* **`SAVE <filename>` & `LOAD <filename>`:** Serializes and deserializes the entire hash table and historical price records to/from disk.

## Algorithmic Complexity & Design Decisions

| Operation | Custom Hash Table (Avg.) | Custom Hash Table (Worst) | Unsorted Array | Singly Linked List | 
| ----- | ----- | ----- | ----- | ----- | 
| **Insert (`ADD`)** | $O(1)$ | $O(n)$ | $O(1)$ | $O(1)$ | 
| **Search (`SEARCH`)** | $O(1)$ | $O(n)$ | $O(n)$ | $O(n)$ | 
| **Delete (`DEL`)** | $O(1)$ | $O(n)$ | $O(n)$ | $O(n)$ | 

* **Collision Resolution:** Quadratic probing ($h(k, i) = (h(k) + c_1 i + c_2 i^2) \bmod m$) prevents primary clustering compared to linear probing.

* **Load Factor Management:** Choosing a prime capacity roughly twice the maximum expected dataset ($N = 1000$) ensures fast lookups and minimal probe sequences.

## Getting Started

### Prerequisites

* C++ Compiler supporting `C++17` or newer (`g++`, `clang++`, or MSVC)

* Optional: `CMake` (`3.15+`)

### Build & Run

1. **Clone the repository**

   ```
   git clone https://github.com/StudMax28/[your-repo-name].git
   cd [your-repo-name]
   
   ```

2. **Compile the project**

   ```
   g++ -std=c++17 -O2 -Wall src/*.cpp -o stock_hashtable
   
   ```

3. **Run the CLI application**

   ```
   ./stock_hashtable
   
   ```

### Available CLI Commands

```
ADD             - Add a new stock (Name, WKN, Symbol)
DEL             - Delete a stock from the hash table
IMPORT          - Import 30-day historical prices from a CSV file
SEARCH          - Look up a stock by name or symbol and show latest quote
PLOT            - Display a 30-day closing price ASCII chart
SAVE <file>     - Serialize the hash table to a file
LOAD <file>     - Load a serialized hash table from a file
QUIT            - Exit the application

```
