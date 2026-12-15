

#define _CRT_SECURE_NO_DEPRECATE

#include <locale.h>
#include <stdio.h>
#include <stdlib.h>

#define DECIMAL_BASE 10
#define SUCCESS_READ 1

int main(void)
{
	int number;
	int tens_digit;
	int last_digit;
	int scan_status;	

	setlocale(LC_ALL, "RUS");
	system("chcp 1251 > nul");

	printf("Программа проверяет, является ли последняя цифра "
		"двузначного числа простым числом.\n");
	printf("Введите целое двузначное число: ");

	scan_status = scanf("%d", &number);
	switch (scan_status) {
	case SUCCESS_READ:
		break;
	default:
		printf("Ошибка ввода: необходимо ввести целое число.\n");
		return 1;
	}

	tens_digit = number / DECIMAL_BASE;
	switch (tens_digit) {
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
	case 6:
	case 7:
	case 8:
	case 9:
		last_digit = number % DECIMAL_BASE;
		break;
	case -1:
	case -2:
	case -3:
	case -4:
	case -5:
	case -6:
	case -7:
	case -8:
	case -9:
		last_digit = -(number % DECIMAL_BASE);
		break;
	default:
		printf("Ошибка: число %d не является двузначным.\n", number);
		return 1;
	}

	switch (last_digit) {
	case 2:
	case 3:
	case 5:
	case 7:
		printf("Последняя цифра числа %d (%d) является "
			"простым числом.\n", number, last_digit);
		break;
	case 0:
	case 1:
	case 4:
	case 6:
	case 8:
	case 9:
		printf("Последняя цифра числа %d (%d) не является "
			"простым числом.\n", number, last_digit);
		break;
	default:
		printf("Ошибка: некорректное значение последней цифры (%d).\n",
			last_digit);
		break;
	}

	return 0;
}