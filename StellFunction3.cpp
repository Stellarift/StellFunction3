#include <iostream>
#include <cmath>
using namespace std;

//Задание 1 - степень числа
void powerNumber(int base, int exponent) {
	long long results = 1;
	for (int i = 0; i < exponent; i++) {
		results *= base;
	}
	cout << base << " ^ " << exponent << " = " << results << endl;
}

// Задание 2 - сумма чисел в диапазоне
void sumInRange(int a, int b) {
	if (a > b) {
		int temp = a;
		a = b;
		b = temp;
	}
	int sum = 0;
	for (int i = a + 1; i < b; i++) {
		sum += i;
	}
	cout << "Сумма чисел между " << a << " и " << b << ": " << sum << endl;
}

//Задание 3 - совершенные числа
void perfectNumbers(int start, int end) {
	cout << "Совершенные числа в диапазоне [" << start << ", " << end << "]: ";
	bool found = false;

	for (int num = start; num <= end; num++) {
		int sum = 0;
		for (int i = 1; i <= num / 2; i++) {
			if (num % i == 0) {
				sum += i;
			}
		}
		if (sum == num && num != 0) {
			cout << num << " ";
			found = true;
		}
	}
	if (!found) {
		cout << "не найдены";
	}
	cout << endl;
}

//Задание 4 - игральная карта
void printCard(int value, char suit) {
	cout << "┌─────┐" << endl;

	if (value == 1) cout << "|A    |" << endl;
	else if (value == 11) cout << "│J    │" << endl;
	else if (value == 12) cout << "│Q    │" << endl;
	else if (value == 13) cout << "│K    │" << endl;
	else if (value >= 2 && value <= 10) cout << "│" << value << "    │" << endl;
	else cout << "│?    │" << endl;

	cout << "│  " << suit << "  │" << endl;
	cout << "│    ";

	if (value == 1) cout << "A│" << endl;
	else if (value == 11) cout << "J│" << endl;
	else if (value == 12) cout << "Q│" << endl;
	else if (value == 13) cout << "K│" << endl;
	else if (value >= 2 && value <= 10) cout << value << "│" << endl;
	else cout << "?│" << endl;

	cout << "└─────┘" << endl;
}

void isLuckyNumber(int number) {
	if (number < 100000 || number > 999999) {
		cout << "Число должно быть шестизначным!" << endl;
		return;
	}
	int digit1 = number / 100000;
	int digit2 = (number / 10000) % 10;
	int digit3 = (number / 1000) % 10;
	int digit4 = (number / 100) % 10;
	int digit5 = (number / 10) % 10;
	int digit6 = number % 10;

	int sumFirst = digit1 + digit2 + digit3;
	int sumLast = digit4 + digit5 + digit6;

	if (sumFirst == sumLast) {
		cout << number << " - счастливое число!" << endl;
	}
	else {
		cout << number << " - обычное число" << endl;
	}
}

int main() {
	setlocale(LC_ALL, "ru");
	int choice;

	do {
		cout << "\nВЫБЕРИТЕ ЗАДАНИЕ" << endl;
		cout << "1 - Степень числа" << endl;
		cout << "2 - Сумма чисел в диапазоне" << endl;
		cout << "3 - Совершенные числа" << endl;
		cout << "4 - Игральная карта" << endl;
		cout << "5 - Счастливое число" << endl;
		cout << "0 - Выход" << endl;
		cout << "Ваш выбор: ";
		cin >> choice;

		switch (choice) {
		case 1: {
			int base, exponent;
			cout << "Введите основания и показатель степени: ";
			cin >> base >> exponent;
			powerNumber(base, exponent);
			break;
		}
		case 2: {
			int a, b;
			cout << "Введите два числа: ";
			cin >> a >> b;
			sumInRange(a, b);
			break;
		}
		case 3: {
			int start, end;
			cout << "Введите начало и конец интервала: ";
			cin >> start >> end;
			perfectNumbers(start, end);
			break;
		}
		case 4: {
			int value;
			char suit;
			cout << "Введите значение карты (1-13): ";
			cin >> value;
			cout << "Введите масть (♥ ♦ ♣ ♠): ";
			cin >> suit;
			printCard(value, suit);
			break;
		}
		case 5: {
			int number;
			cout << "Введите шестизначное число: ";
			cin >> number;
			isLuckyNumber(number);
			break;
		}
		case 0: {
			cout << "Выход из программы" << endl;
			break;
		}
		default: {
			cout << "Неверный выбор" << endl;
		}
		}
	} while (choice != 0);
	return 0;
}
