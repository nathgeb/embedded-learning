Program to take the first 100 valid integer inputs from a sensor and output the max, min, average, and # of invalid and valid readings, input stops at first thing that's not an integer

To compile:
```
g++ -std=c++17 stats.cpp -o stats.bin
```

To run with a test.txt:
```
./stats.bin < test.txt
```

After 100 valid readings are stored, the program stops reading

Average is a double to avoid dropping decimals.