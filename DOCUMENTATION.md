# TUI Goodies
We are (as I am writing this) all engineering undergrads and in December, 2026 I (`jitorid-droid`) thought of making some TUI goodies, mostly motivated by
the lack of a good TUI wallpaper changer. So I asked 5 of my friends to help me, out of which one denied 'cause he had a life,
unlike us.

## Rules/Principles
- Every goodie should have its own directory.
- each goodie should have its own build tool configuration, which should stay in its corresponding directory.
- only header files, documentations, license and goodie directories should exist in the project root directory.

## First Try
At first I tried to make the wallpaper changer in curses, but turns out it was actually designed for C and was actually hard!!
So we (I) decided to switch to `FTXUI`, which is a library for making TUI applications in C++ a bit slower than curses, but
hopefully one level of abstraction above it.

Also during the first try, I was the only contributor and was only able to do little work. We had a group chat for discussion
which started to look like me talking to myself. So I tried to communicate.. (I know this sounds very self-centric but this is
how it went) T_T.

## Second Try
### Day One
So day one, working with `FTXUI`. We got it again, at least till the point we went with `ncurses`.
Some Important things, that i have not made a header file, which I am planning to make later!

- [ ] Make Header Files
