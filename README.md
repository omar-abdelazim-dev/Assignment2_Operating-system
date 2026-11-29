# Assignment2_Operating-system

Omar Abdelazim - 24100595

Operating Systems assignment 2. It has small C programs about compiling, linking and using fork().

Files:
- simple_program.c - simple program that prints one line
- file1.c and file2.c - hello() is in file1.c and main is in file2.c, so they have to be linked together into output_program
- fork.c - uses fork() to make a child process, then the parent and the child each print their PID
- answers.txt - my answers about the linker and the loader
- screenshots - screenshots of the programs running

To compile everything:

    make

then run ./simple_program, ./output_program or ./fork

To delete the compiled files:

    make clean
