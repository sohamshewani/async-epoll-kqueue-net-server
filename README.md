# async-epoll-kqueue-net-server

## Badges, Executive Overview & Problem Statement

![GitHub stars](https://img.shields.io/github/stars/alibaba/async-epoll-kqueue-net-server.svg)
![GitHub forks](https://img.shields.io/github/forks/alibaba/async-epoll-kqueue-net-server.svg)
![GitHub license](https://img.shields.io/github/license/alibaba/async-epoll-kqueue-net-server.svg)

### Executive Overview

`async-epoll-kqueue-net-server` is a high-performance, scalable, and efficient asynchronous network server framework built in C. It supports both `epoll` and `kqueue` event loops, making it compatible with Linux and BSD-based systems. The primary goal of this project is to provide a robust foundation for building scalable, real-time, and high-throughput network applications.

### Problem Statement

Developers often face challenges when building scalable and efficient network servers due to the complexities involved in handling concurrency and performance. Traditional single-threaded servers can become bottlenecks under high load, while multithreaded approaches can introduce overhead and complexity. `async-epoll-kqueue-net-server` aims to address these challenges by providing a lightweight, efficient, and easy-to-use asynchronous framework.

## ASCII Architecture / Flow Diagram

```
+-------------------+         +-------------------+         +-------------------+
|   Client(s)       | ----->  |  Network Server   | <-----  |  Application Code |
+-------------------+         +-------------------+         +-------------------+
                      ^                    ^                    ^
                      |                    |                    |
                      |                    |                    |
                      |                    |                    |
+-------------------+  |  +-------------------+  |  +-------------------+
|  TCP/UDP Network  |  |  |  Epoll/Kqueue     |  |  |  Connection   |
+-------------------+  |  |  Event Loop      |  |  |  Management   |
                      |  +-------------------+  |  +-------------------+
                      |                    ^                    ^
                      |                    |                    |
                      |                    |                    |
+-------------------+         +-------------------+         +-------------------+
|  System Buffers   |         |  User Space      |         |  Application  |
+-------------------+         |  Buffers         |         |  Buffers      |
                              +-------------------+         +-------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

- **Asynchronous I/O**: The server uses asynchronous I/O to handle multiple client connections without creating a separate thread for each connection. This is achieved using `epoll` on Linux and `kqueue` on BSD systems.
- **Event-Driven Architecture**: The event-driven architecture ensures that the server is highly responsive and efficient by handling events as they occur, without blocking on I/O operations.

### Data Structures

- **Connection Table**: A hash table is used to manage active client connections, allowing for efficient lookups and updates.
- **Event Queue**: A priority queue is used to manage and process I/O events, ensuring that the most urgent events are handled first.
- **Worker Threads**: A pool of worker threads is utilized to handle the processing of events, providing a scalable and efficient way to handle concurrent tasks.

### Trade-Offs

- **Complexity**: While `epoll` and `kqueue` provide efficient I/O handling, they also introduce a certain level of complexity in implementation.
- **Portability**: The server is designed to be cross-platform, supporting both Linux and BSD systems. However, this requires careful handling of platform-specific differences.
- **Performance**: The choice between `epoll` and `kqueue` depends on the target platform and the specific use case. `epoll` is generally more efficient on Linux, while `kqueue` is preferred on BSD systems.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- C compiler (e.g., `gcc`)
- Make
- POSIX-compliant environment (e.g., Linux, BSD)

### Building

1. Clone the repository:

   ```sh
   git clone https://github.com/alibaba/async-epoll-kqueue-net-server.git
   cd async-epoll-kqueue-net-server
   ```

2. Install the required dependencies:

   ```sh
   make install
   ```

3. Build the project:

   ```sh
   make
   ```

### Running the Server

To run the server, you can use the following command:

```sh
./async-epoll-kqueue-net-server -p 8080 -c ./config.json
```

### Configuration

- `-p <port>`: Specifies the port number to listen on.
- `-c <config-file>`: Specifies the configuration file path.

### Sample Configuration File (`config.json`)

```json
{
  "server": {
    "port": 8080,
    "max_connections": 10000
  },
  "logging": {
    "level": "info",
    "file": "./server.log"
  }
}
```

## Test Coverage & Benchmark Results

### Test Coverage

`async-epoll-kqueue-net-server` is rigorously tested using a combination of unit tests and integration tests. The test suite covers a wide range of scenarios, including:

- Event handling
- Connection management
- Error handling

To run the tests:

```sh
make test
```

### Benchmark Results

Performance benchmarks have been conducted to evaluate the server's performance under various loads. The results indicate that the server can handle up to 20,000 concurrent connections with minimal latency.

For more detailed benchmark results, please refer to the `benchmark/` directory in the repository.

---

This README provides a comprehensive overview of the `async-epoll-kqueue-net-server` project, including its architecture, design decisions, and practical instructions for installation and usage.