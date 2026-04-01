#include "logic.h"

int recurtion(int number) {
	if (number < 10) {
		return number;
	}

	return recurtion(number / 10) + number % 10;
}

int sum_of_digits(int number) {
	number *= (number < 0 ? -1 : 1);
	return recurtion(number);
}