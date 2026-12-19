String is the sequence of characters terminated by a null character stored inside double and single quotes.

Null character is represented by ‘\0’ .

Their is not a proper string method in the C++ language hence we take help of arrays or character arrays to define strings in C++.

### Initialization & Declaration of string

```cpp
// Initialising string:

// Method-1:
		//Syntax
		data_type variable_name[size_of_string];
		
		//Example
		char str[1000];
		
		// Here the size of string also includes null character hence if we have to    write a 5 letter word we will have to take size as 6 so as to make space of null character other wise it will give array.
```

```cpp
// Declaring string:

// Method-1:
		//Syntax
		data_type variable_name[size_of_string} = {caharcters};
		
		//Example
		char str[4] = {'A', 'B', 'C', 'D'};
		
// Method-2:
		//Syntax
		data_type variable_name[] = {characters};
		
		//Example
		char str[] = {'A', 'B', 'C', 'D'};
		
		// Here the compiler will automatically takes size as 4.
		
// Method-3:
		//Syntax
		data_type variable_name[] = "characters_under_double_quotes";
		
		//Example
		char str[] = "Hello";
```

In C++ if we take string input from the user and try to print the string we can definitely print it but the catch is cin keyword of the C++ does not counts white spaces and stops at the first white space itself.

 

```cpp
#include <iostream>
using namespace std;

int main(){
	char str[1000];
	cin >> str;
	cout << str;
	
	return 0;
}

/* Output:
Hello world // this is what the user has entered
Hello // Here this is what cin returned it stops at the first white space.
*/
```

To avoid this issue we have other feature to use:

```cpp
#include <iostream>
using namespace std;

int main(){
	char str[1000];
	cin.getline(str, 1000);
	cout << str;
	
	return 0;
}

/* Output:
Hello World
Hello World
*/

//This feature or keyword is what we can use to count white spaces too.
```

```cpp
//Understanding getline keyword:

//Syntax:
cin.getline(string_array_name, size, delimiter);

//Here size represents the number of character we want to traverse.

// Delimiter: Delimiter is the point that is optional to add, what it represents   is suppose we add " @ " as the delimiter so the getline function will traverse     through the string array and stops at the point when it find the delimiter and     will not count anything after it.

//Example
#include <iostream>
using namespace std;

int main(){
	char str[1000];
	cin.getline(str, 1000, '@');
	cout << str;
	
	return 0;
}

/* Output:
Hello@World
Hello
*/
```