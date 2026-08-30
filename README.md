# Queue with Array

This repository contains a simple C implementation of a queue using a static array.

## Files

- `header.h` - Queue struct definition and function declarations.
- `Queue.c` - Queue operations including create, enqueue, dequeue, display, and delete.
- `main.c` - Example program that demonstrates creating a queue, adding and removing elements, and displaying the queue.

## Features

- Fixed-size queue using an array
- `enqueue` for inserting elements
- `dequeue` for removing elements
- `displayQueue` for printing current queue contents
- `isEmpty` and `isFull` checks

## Build

Use a C compiler such as `gcc`:

```bash
gcc main.c Queue.c -o queue
```

## Structure Diagram

The following block diagram shows the high-level structure and relationships of the implementation:

```mermaid
flowchart TB
	A[main.c] -->|calls| B[Queue API in header.h]
	B -->|implemented by| C[Queue.c]
	C -->|uses| D[Array buffer]
	C -->|maintains| E[front, rear, size]
	style D fill:#f9f,stroke:#333,stroke-width:1px
	style E fill:#ff9,stroke:#333,stroke-width:1px
```

This diagram implies the flow: `main.c` uses the Queue API from `header.h`, which is implemented in `Queue.c`. The implementation stores elements in an internal array buffer and maintains `front`, `rear`, and `size` indices.

## Run

```bash
./queue
```

## Notes

- The queue implementation uses a `Queue` struct with `front`, `rear`, and `size` fields.
- The example in `main.c` demonstrates queue overflow and underflow handling.
