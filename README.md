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

## Run

```bash
./queue
```

## Notes

- The queue implementation uses a `Queue` struct with `front`, `rear`, and `size` fields.
- The example in `main.c` demonstrates queue overflow and underflow handling.
