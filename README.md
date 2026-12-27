# Inverted Indexing in C

A menu-driven **Inverted Indexing** project implemented in C using a hash table and linked lists. It reads words from multiple input text files and builds an index that records which files contain each word and how many times the word appears in each file.

## Features

- Accepts multiple text files through command-line arguments.
- Validates input files and skips files that are unavailable, empty, or already added.
- Creates an inverted index using a 27-bucket hash table:
  - Buckets `0` to `25` represent the letters `a` to `z`.
  - Bucket `26` stores words that do not begin with an alphabetic character.
- Converts words to lowercase before indexing, making searches case-insensitive.
- Displays the complete database.
- Searches for a word and displays the files containing it and its occurrence count in each file.
- Saves the index to `database.txt`.
- Loads a previously saved index from `database.txt`.

## Technologies Used

- C programming
- File handling
- Hash tables
- Singly and doubly linked lists
- Dynamic memory allocation
- String handling

## Project Structure

```text
Inverted-Indexing/
├── main.c
├── main.h
├── validate.c
├── insert_at_last.c
├── create_database.c
├── display_database.c
├── search_database.c
├── save_database.c
├── update_database.c
├── f1.txt
├── f2.txt
├── f3.txt
└── database.txt       # Created/overwritten when the database is saved
```

## How to Compile

Open a terminal in the project directory and run:

```bash
gcc main.c validate.c insert_at_last.c create_database.c display_database.c search_database.c save_database.c update_database.c -o inverted_index
```

## How to Run

Pass one or more input text files as command-line arguments:

```bash
./inverted_index f1.txt f2.txt f3.txt
```

For Windows (using a GCC environment such as MinGW), run:

```bash
inverted_index.exe f1.txt f2.txt f3.txt
```

Make sure the input files are in the current directory, or provide their correct paths.

## Menu Options

After starting the program, the following menu is displayed:

| Option | Operation | Description |
|---|---|---|
| 1 | Create Database | Reads the input files and builds the inverted index. |
| 2 | Display Database | Displays indexed words, file counts, file names, and word counts. |
| 3 | Search Database | Searches for a word and displays its file details. |
| 4 | Save Database | Stores the current index in `database.txt`. |
| 5 | Update Database | Loads a previously saved index from `database.txt`. Use this option when the in-memory database is empty. |
| 6 | Exit | Closes the application. |

## How the Inverted Index Works

Each word is stored in a main linked-list node under the hash-table bucket determined by its first character. Every main node contains:

- The indexed word.
- The number of files in which the word appears.
- A linked list containing file names and the word count for each file.

This structure makes it possible to search for a word and quickly locate the files in which it occurs.

## Example

Run the application with the sample input files:

```bash
./inverted_index f1.txt f2.txt f3.txt
```

Choose **1 – Create Database** to build the index. Then choose **2 – Display Database** to view it, or **3 – Search Database** to search for a word.

To keep the generated index, choose **4 – Save Database**. In a later run, pass valid input files to start the application and choose **5 – Update Database** to load the saved index from `database.txt`.

## Author

**C. Reddy Vasantha Narasimha Reddy**

- **Email:** [crvnreddy48@gmail.com](mailto:crvnreddy48@gmail.com)
- **LinkedIn:** [Reddy Vasantha Narasimha Reddy](https://www.linkedin.com/in/reddy-vasantha-narasimha-reddy-c-690279352/)

---

If you find this project useful, feel free to explore the source code and connect with me on LinkedIn.
