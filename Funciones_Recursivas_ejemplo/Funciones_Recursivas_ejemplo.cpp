#include <iostream>

int elevado(int base, int n);

int main() {
	std::cout << elevado(8, 4) << std::endl;
}

int elevado(int base, int n) {
	if (n == 0) {
		return n = 1;
	}

	int mitad = elevado(base , n/2);

	if (n % 2 == 0) {
		return mitad * mitad;
	}

	else {
		return base * mitad * mitad;
	}


}
