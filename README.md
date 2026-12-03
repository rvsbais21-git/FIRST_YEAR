# First Year — IIIT Bhopal

A chronological archive of programming coursework, laboratory exercises, experiments, and independent practice from the first year of the Computer Science and Engineering programme at IIIT Bhopal.

This repository records the learning process as it unfolds. Its organisation is intentionally **chronological rather than subject-wise**: work stays with the week or date in which it was written, even when multiple topics or languages appear together.

## Repository structure

- `week1/`, `week2/`, `week3/`, etc. — earlier exercises grouped by their original week
- Dated folders such as `09-11-2026/` and `25-11-2026/` — work recorded on specific dates
- `LAB_WORK/` — laboratory exercises and submissions
- `.vscode/` — editor and build-task configuration

The exact contents of each folder may vary. Some folders contain multiple standalone programs, experiments, or supporting files. Original filenames and chronology are retained for continuity.

## Recent learning record

### November 2026

Recent work has focused on strengthening C programming fundamentals through small experiments and a developing file-based library-records exercise.

**C file handling**
- Opening and closing files with `fopen()` and `fclose()`
- File modes, including read, write, and append
- Character- and line-based I/O: `fgetc()`, `fputc()`, `fgets()`, and `fputs()`
- Formatted file I/O with `fscanf()` and `fprintf()`
- File positioning with `fseek()`, `ftell()`, and `rewind()`
- Understanding file position, newline handling, and end-of-file checks

**Structures and program organisation**
- Defining structures and using `typedef`
- Separating a program into functions
- Working with records and planning how to represent multiple borrowed-book entries

**Library records exercise — in progress**
- Designing a customer record containing an ID, name, registration date, and borrowed-book information
- Appending records to a text file
- Checking whether an ID already exists
- Planning record lookup and display

This is a learning exercise, not a finished library-management application. The repository preserves the implementation as it develops.

## Working with the programs

Compile one source file at a time. Many exercises are standalone programs with their own `main()`; compiling several together may produce multiple-definition errors.

For C:

```bash
gcc -std=c11 -Wall -Wextra -pedantic path/to/program.c -o program
./program
```

For C++:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic path/to/program.cpp -o program
./program
```

Some files may be incomplete, experimental, or tied to a particular lab task. Review an individual file before relying on it. Programs that use files may also expect their input files to be present in the working directory.

## Chronological record

The weekly and dated folders are the primary record of progress. Keep future work in the folder corresponding to when it was done. Use source filenames or short notes to identify the topic when needed; do not reorganise the archive solely to make it subject-wise.

## Repository hygiene

Keep source code and intentional learning materials under version control. Avoid committing generated executables, debug-symbol bundles, operating-system metadata, or temporary build output unless they are deliberately being documented. Existing historical files are not necessarily removed when ignore rules are added.

---

Maintained by [Rajyavardhan Singh Bais](https://github.com/rvsbais21-git).
