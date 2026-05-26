# 🚗 Premium Ride Sharing Platform

A **console-based C++ application** for simulating and managing a modern ride-sharing ecosystem. Designed and built using robust object-oriented programming principles, the system models passengers, drivers, and ride requests, manages matching and driver assignments, tracks payments and financial balances, and delivers comprehensive operational reporting.

---

## 📌 Table of Contents

- [Project Overview](#-project-overview)
- [Key Features](#-key-features)
- [Project Structure](#-project-structure)
- [Class Architecture](#-class-architecture)
- [How to Build and Run](#-how-to-build-and-run)
- [Sample Usage](#-sample-usage)

---

## 🧾 Project Overview

The **Premium Ride Sharing Platform** simulates the core operations of services like Uber or Lyft in a clean, interactive console dashboard. It maintains registry pools for **Drivers** (with details on their vehicles and earnings) and **Passengers** (with budget limits and feedback scores), handles the dispatch and life cycle of **Ride Requests**, and features a dedicated financial transaction and reporting module.

**Key concepts demonstrated:**
- **Object-Oriented Programming (OOP)**: Encapsulation, Abstraction, and Class Relationships
- **Standard Template Library (STL)**: Dynamic array containers (`std::vector`)
- **Pointers**: For reference resolution and cross-entity association
- **Console Interface**: Interactive, robust command menus with rigorous input validation

---

## ✅ Key Features

| # | Feature | Description |
|---|---------|-------------|
| **1** | **System Status Report** | Generates a complete view of all drivers, passengers, rides, and overall financial balance. |
| **2** | **Passenger Management** | Lists all registered passengers, showing total fees paid, active budgets, and last ride satisfaction. |
| **3** | **Passenger Registration** | Registers new passengers with custom budget parameters. |
| **4** | **Record Passenger Payment** | Updates passenger accounts by registering ride payments/fares within their remaining budget. |
| **5** | **Driver Management** | Lists all registered drivers with their specific vehicle types, base honorarium, and cumulative earnings. |
| **6** | **Add a New Driver** | Adds drivers with customized profiles and monthly contracts. |
| **7** | **Disburse Driver Earnings** | Approves and disburses accumulated driver payouts. |
| **8** | **Ride Registry** | Tracks and lists all ride requests, detailing origins, destinations, distances, pricing, and driver assignments. |
| **9** | **Request a Ride** | Registers new point-to-point ride requests. |
| **10** | **Match & Dispatch** | Dynamically assigns and matches a registered driver to a pending ride request. |
| **11** | **Financial Accounting** | Displays an operations report outlining total passenger payments, driver payouts, and net balances. |
| **12** | **System Exit** | Gracefully shuts down the terminal database. |

---

## 📁 Project Structure

```
Premium Ride Sharing Platform/
│
├── main.cpp                 ← Entry point & interactive CLI menu loop
│
├── Passenger.h              ← Passenger class definitions
├── Passenger.cpp            ← Passenger class implementation
│
├── Driver.h                 ← Driver class definitions
├── Driver.cpp               ← Driver class implementation
│
├── Ride.h                   ← Ride class + route properties
├── Ride.cpp                 ← Ride class implementation
│
├── RideSharingSystem.h      ← Central orchestrator/system manager
└── RideSharingSystem.cpp    ← Central orchestrator implementation
```

---

## 🏗️ Class Architecture

```
RideSharingSystem (Platform Orchestrator)
├── vector<Passenger>   — Registered Passengers
├── vector<Driver>      — Drivers & Vehicles
└── vector<Ride>        — Active & Completed Rides
```

### Class Mapping & Responsibilities

| Class | Source Files | Responsibility |
|-------|--------------|----------------|
| `Passenger` | `Passenger.h/.cpp` | Manages passenger profile, trip payments, budget checks, and satisfaction scores. |
| `Driver` | `Driver.h/.cpp` | Manages driver profiles, vehicle categories, and cumulative earnings logs. |
| `Ride` | `Ride.h/.cpp` | Represents routes (origin/destination), distances, pricing, and matches drivers. |
| `RideSharingSystem` | `RideSharingSystem.h/.cpp` | Acts as the central CRUD database, matching broker, transaction processor, and reporting utility. |

---

## 💻 How to Build and Run

### Prerequisites
1. A C++ compiler supporting C++11 or higher (such as **GCC / MinGW-w64** or **MSVC**).
2. For command-line builds, ensure your compiler is added to your environment `PATH`.

### Terminal Build Command
Open your terminal in the project directory and compile all source files together:

```bash
g++ -Wall -std=c++11 -o RideSharingApp main.cpp Passenger.cpp Driver.cpp Ride.cpp RideSharingSystem.cpp
```

### Execution
Run the compiled executable:
- **Windows**:
  ```powershell
  .\RideSharingApp.exe
  ```
- **macOS / Linux**:
  ```bash
  ./RideSharingApp
  ```

---

## 🎮 Sample Usage

```
+-----------------------------------------------------+
|          Welcome to the Ride Sharing Service      |
|          Pinto's Ride Sharing Platform             |
+-----------------------------------------------------+

[System Initialization] Loading databases...
  Success: Added passenger Aminata Koroma (PAS001)
  Success: Added passenger Ibrahim Sesay (PAS002)
  ...
  Success: Added driver John Doe (DRV001)
  Success: Created ride RIDE001 from Downtown to Airport

=====================================================
           RIDE SHARING SYSTEM DASHBOARD           
=====================================================
  [1]  Display Full System Status Report
  [2]  List All Passengers
  [3]  Register a New Passenger
  [4]  Record Passenger Payment (Ride Fare)
  [5]  List All Drivers
  [6]  Add a New Driver
  ...
  [10] Assign Driver to Ride
  [11] View Financial Report
  [12] Exit System
=====================================================
Select an option (1-12): 10

--- Assign Driver to Ride ---
  Enter Ride ID: RIDE001
  Enter Driver ID: DRV001
  Success: Driver DRV001 assigned to ride RIDE001
```

---

## 👨‍💻 Design & Architecture
*Designed and built with modern C++ OOP principles for maximum modularity, readability, and performance.*
