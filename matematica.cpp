#include <iostream>
#include <cmath>
#include "matematica.h"
using namespace std;

int add(int a, int b) {
	int c;
	c = a + b;
	return c;
}

int subtract(int a, int b) {
	int c;
	c = a - b;
	return c;
}

int multiply(int a, int b) {
	int c;
	c = a * b;
	return c;
}

int divide(int a, int b) {
	float c;
	if (b == 0) {
		cout << "\033[1;91m" <<"IMPOSSIBILE dividere per 0!" << "\033[0m" << endl;
	} else {
		c = a / b;
	}
	return c;
}

int root(int a) {
	int c;
	c = sqrt(a);
	return c;
}

int absolute_I(int a) {
	int c;
	if (a < 0) {
		c = a * (-1);
	} else {
		c = a * 1;
	}
	return c;
}

int absolute_II(int b) {
    int c;
	if (b < 0) {
		c = b * (-1);
	} else {
		c = b * 1;
	}
	return c;
}

int min(int a, int b) {
	if (a < b) {
	    return a;
	} else if (a > b) {
	    return b;
	} else {
	    cout << "I due numeri sono uguali.";
	    return a;
	}
}

int max(int a, int b) {
	if (a > b) {
	    return a;
	} else if (a < b) {
	    return b;
	} else {
	    cout << "I due numeri sono uguali.";
	    return b;
	}
}
