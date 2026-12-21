# A.T - Annoying Terminal

A terminal program that gets progressively more annoying depending on
the difficulty you choose.

## ⚠️ Warning
This program for now will only run on linux

Picking **"Annoying"** mode will repeatedly open popup windows and new
terminal windows every 25 seconds, with random extra effects, until
you close the program (Ctrl+C or close the terminal). This is
intentional, not a bug or malware.

## Requirements

- Linux
- `zenity` (for popups)
- `konsole` (for terminal spawning)
- `fastfetch` (used by one of the random events)

## Build

    g++ main.cpp -o assistant

## Run

    ./assistant

## Difficulty levels
only annoying works for now i will add not annoying and mildly annoying later
- **Not Annoying** — just a message, nothing else.
- **Mildly Annoying** — a bit more text.
- **Annoying** — popups and terminals every 25 seconds, with a random
  event each time (extra popups, a new terminal, etc).
