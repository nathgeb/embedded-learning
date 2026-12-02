Tooling:
Why did g++ work in WSL but not in cmd?
-Because windows checks its PATH for g++ by default, g++ was installed in WSL's PATH but not cmds, theyre separate file systems on the same hardware
What does each part of g++ -std=c++17 -Wall -Wextra hello.cpp -o hello.bin do?
- the -std=c++17 is picking the language, wall and wextra are "warning all and warning extra" error warnings, hello.cpp is the file to compile into binary, -o hello.bin is the name of the compiled binary that u pick (and its extension)
Why does running a program need ./ in front of its name?
-so that the computer knows where to check, otherwise it will just check PATH
What do git add, commit, push and pull each do? Which of them need the internet?
-git add adds whatevers included to a staging ground, commit saves it to version history (with a message) and push syncs it with online repo, pull syncs your local repo with online repo
What happens if you add an already-committed file to .gitignore?
-once you run rm --cached on the file git will stop caching it, but previous ones remain in version history

C++
Why is it a bug to write if (x = 5), and why does the compiler still accept it?
-because it will always be true as u assigned x to 5, didn't check if it's equal, any value other than 0 will be true, compiler will accept it because its still compilable code
What happens when a function that returns int reaches its end without a return?
-it will  return garbage, or 0, or crash, this is undefined behaviour and Wall warns about it
What happens when you compare a signed int with an unsigned int? What does -1 turn into?
-the compiler forces on to the other, like forces the signed int into unsigned, -1 would have all its filled 1s read as a huge number
What does 7 / 2 give, and why? Name two ways to get 3.5.
-3, because its integer division so decimals are dropped, you can cast 7 or 2 to a double beforehand to get 3.5, other way is to write either as a double like 7.0/2 or 7/2.0
Why does double(a+b)/2 give 1.5 but double((a+b)/2) give 1.0?
-because first case casts the sum to double before dividing, other casts an already dropped decimal result to a double
What's the difference between a declaration and a definition? Why does the order of functions in a file matter?
-a declaration is just letting the compiler know the function exists, its name, its arguments, and its return type, the definiton adds on how the function acts. order matters because you need to declare a function before calling it or the compiler won't recognize it

Which concept from tonight is the shakiest for you?
-the binary stuff with negatives and whatnot, and second place the file/path stuff

Three differences between a pointer and refrence?
-Pointer has its own memory adress, refrence is the same as the variable, pointer can point at nothing, refrence requires something to exist, a pointer can change its vaue, a refrence is permanent. 
What does *c++ do?
-it grabs value where c points, then increments where c points. 




What does a raw array "decay" to when it's passed to a function, and why does that force you to pass the size?
    it decays to a pointer to the first element, so i need to pass the size as the function doesn't know it
Why did sizeof(arr) print 8 inside the function but 20 in main?
    because in main the full size of the array is seen but in the function it's decayed to the pointer so the size of the pointer is printed
Give the formula for an array's length using sizeof, and say where it does and doesn't work.
    sizeof(array) / sizeof(array[0]), divides total bytes by bytes of one element, works wherever full array is seen, and doesnt work wherever array is decayed like a function it was passed into
What is the third difference between a pointer and a reference (the one you missed at the warm-up)?
    a pointer can be changed to point at something else and a refrence is locked to the variable it was set to at the start
int& r = x; r = y; What actually happens?
    r and x take y's value
In the bool + out-parameter pattern, what does the return value mean, and where does the answer go?
    answer goes into the refrence paramater
If the function returns false, what should the caller do with the out-parameter?
    ignore it
Why is print(minOf(arr, n, holder), holder); unsafe?
    because the print function takes holder's value before it is ran through minOf
When do you pass by value, by const& and by &?
    value for small things you just need to copy, constref for large things you dont want to change, ref for things you want to change
Why is reading past the end of an array worse than a crash?
    it doesnt show an error so it can go unnoticed
Why is double((a+b)/2) still 1, and how do you write it correctly?
    because its casting the already-truncated number to a double, to write correctly do double(a+b)/2 (or static_cast<double>)
Why did minOf start with array[0] instead of 0?
    because the minimum has to be somehting from the array why start with an arbitrary number


int& r = b; r = a; Which variable changes, and does r now refer to a?
    b gets the value of a, r still refers to b
Pick the parameter type for each: printing a double, an int the function must give back, and a raw array it only reads.
    double, int&, const int*
When a bool + out-param function returns false, what's the rule for the caller? And what's the rule inside the function?
    don't read the out param, inside the function don't write to the out param if eval to false
In the rising-run problem, which two numbers do you track, and what does each one mean?
    track the current rising run and the best, self descriptive
When a run breaks, which of the two jobs happens sometimes, and which happens every time?
    sometimes best is set to current, and current is always set to 1
When a run breaks, why does current reset to 1 and not 0?
    because a single element counts as 1 run
Why do you need a check after the loop?
    because if current never broke, best never took its value yet
Your first pseudocode passed {1, 2, 3, 1, 2} but was wrong. What does that teach you about testing?
    one passing test can hide many bugs so pick diff inputs designed to break the code
Why shouldn't riseCheck print "no value" itself?
    printing and calculating are diff jobs, it should stick to one job
How do you test the empty case without int arr[0]? And where does std::size / sizeof work and not work?
    by testing with nullptr and size 0, the size formula works where the array isn't decayed