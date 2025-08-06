#include <iostream> 
#include <vector> 
#include <cmath> 
#include <algorithm> 
#include <cstdlib> 

double ReLu (double x) {
    if (x > 0) {
        return x; 
    } else {
        return 0.0; 
    }
}

