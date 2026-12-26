```markdown
# BookStore-UDPListener

A lightweight **C++ / Qt** companion desktop application built with **CMake** that listens for **UDP broadcast messages** containing XML-formatted transaction snapshots from [BookShop](https://github.com/Gescale/BookShop) and displays them in real time.

---

## Key Features

- **Real-Time UDP Listening:** Binds to the configured UDP port using `QUdpSocket` and listens asynchronously via Qt’s signal-slot event loop without polling or blocking the UI.
- **XML Payload Display:** Receives datagrams broadcasted by BookShop and renders the formatted XML transaction snapshots cleanly inside a programmatic `QMainWindow` interface.
- **Manual Qt UI & Memory Management:** Built entirely in C++ without Qt Designer, using Qt's parent-child ownership hierarchy for deterministic cleanup, forward declarations, constructor initializer lists, and warning-free compilation.
- **Decoupled Architecture:** Operates independently from the store application, demonstrating lightweight event-driven integration over connectionless transport.

---

## Prerequisites

- **C++17** (or higher) compatible compiler (GCC, Clang, or MSVC)
- **CMake** 3.16+
- **Qt 5 or Qt 6** (`Widgets`, `Network` modules)

---

## Build & Run

```bash
# 1. Clone the repository
git clone [https://github.com/Gescale/BookStore-UDPListener.git](https://github.com/Gescale/BookStore-UDPListener.git)
cd BookStore-UDPListener
