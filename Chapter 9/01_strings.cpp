#include <iostream>

using namespace std;
int main()
{
    string str = "Praveen is a good boy";
    cout << str << endl;

    str[0] = 'N';
    cout << str << endl;

    cout << str[0] << endl; // indexing-->> particular element of string

    string s;
    cout << "Enter a srting : " << endl;
    cout << "" << endl;
    // cin>>s;

    getline(cin, s);
    cout << "" << endl; // for input from user this is the best way

    cout << s << endl;
    cout << s.length() << endl;

    /*  Common Built-in String Functions in C++
   | Function                 | Description                                                            |
| ------------------------ | ---------------------------------------------------------------------- |
| `length()` / `size()`    | Returns number of characters in the string                             |
| `empty()`                | Checks if the string is empty                                          |
| `clear()`                | Removes all characters from the string                                 |
| `at(pos)`                | Returns the character at the specified position (with bounds checking) |
| `[]`                     | Access character at index (no bounds check)                            |
| `front()`                | Returns the first character                                            |
| `back()`                 | Returns the last character                                             |
| `append(str)`            | Appends string `str` to the current string                             |
| `push_back(char)`        | Appends a single character                                             |
| `pop_back()`             | Removes the last character                                             |
| `insert(pos, str)`       | Inserts string at specified position                                   |
| `erase(pos, len)`        | Erases `len` characters from position `pos`                            |
| `replace(pos, len, str)` | Replaces `len` characters starting at `pos` with `str`                 |
| `substr(pos, len)`       | Returns a substring                                                    |
| `find(str)`              | Returns the position of first occurrence of `str`                      |
| `rfind(str)`             | Returns the position of last occurrence of `str`                       |
| `compare(str)`           | Compares the string with `str`                                         |
| `c_str()`                | Returns a C-style (null-terminated) string                             |
| `swap(str)`              | Swaps content with another string                                      |
| `resize(n)`              | Changes the string size to `n`                                         |
| `capacity()`             | Returns the size of allocated storage                                  |
| `shrink_to_fit()`        | Reduces memory usage by shrinking capacity                             |
| `begin()` / `end()`      | Returns iterators to start and end of string                           |
| `find_first_of(str)`     | Finds first occurrence of any character in `str`                       |
| `find_last_of(str)`      | Finds last occurrence of any character in `str`                        |
| `find_first_not_of(str)` | Finds first character not in `str`                                     |
| `find_last_not_of(str)`  | Finds last character not in `str`                                      |

    */
}