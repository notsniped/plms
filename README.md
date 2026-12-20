# Parking Lot Management System

A simple command-line parking lot manager written in C. It tracks vehicle plate numbers in 10 numbered parking spaces during a program session.

## Features

- Register a vehicle in a parking space
- Remove a vehicle from a space
- View all parking spaces
- List available spaces
- Display command help

## Build and run

You need a C compiler such as GCC. From the project folder, run:

```sh
gcc main.c -o plms
```

On Windows:

```powershell
.\plms.exe
```

On Linux or macOS:

```sh
./plms
```

## Commands

| Command | Description |
| --- | --- |
| `help` | Show available commands |
| `park` | Enter a space number and vehicle plate |
| `remove` | Remove a vehicle by space number |
| `viewall` | Show all 10 spaces |
| `checkavailable` | Show empty spaces |
| `exit` | Close the program |

## Example

Enter `park`, then enter a space number from 1 to 10 and a plate number such as `KA67AB1234`. Use `viewall` to see the current parking lot.

## Project file

- `main.c` — Program source code

## Notes

Parking information is stored in memory and is cleared when the program exits. Use plate numbers of up to 9 characters to fit the current storage array. Parking in an occupied space overwrites its existing plate.
