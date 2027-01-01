Work in Progress.......

# AYX Pinger

A command-line ICMP networking utility built in C using the Windows ICMP API.

## About

AYX Pinger is a networking project focused on understanding ICMP communication and how computers exchange network diagnostic messages.

The project uses the Windows ICMP API to send Echo Requests and receive Echo Replies, similar to the basic functionality of the `ping` command.

## Technologies

- C
- Windows ICMP API
- Windows IP Helper API
- GCC (MinGW-w64)

## Build

Compile using GCC:

```bash
gcc main.c -o ayxpinger.exe -liphlpapi -lws2_32
```

## Run

```bash
./ayxpinger.exe
```

## Project Goal

To explore practical network programming in C, understand ICMP communication, and build networking utilities using Windows system APIs.

## Author

Ayush

GitHub: [AyushSmith00](https://github.com/AyushSmith00)
