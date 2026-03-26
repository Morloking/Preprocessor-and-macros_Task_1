#include <iostream>

#define MODE 3

#ifndef MODE
#error "Ошибка! Символьная константа MODE не определена"
#endif 

#if MODE == 1
int add(int n1, int n2) { return n1 + n2; }
#endif


int main() {
	setlocale(LC_ALL, "RUSSIAN");
#if MODE == 0
	std::cout << "Работаю в режиме тренировки\n";
#elif MODE == 1
	int x{ 0 }, y{ 0 };
	std::cout << "Работаю в боевом режиме\n"
		<< "Введите число 1: ";
	std::cin >> x;
	std::cout << "Введите число 2: ";
	std::cin >> y;
	std::cout << "Результат сложения: " << add(x, y) << "\n";
#else 
	std::cout << "Неизвестный режим. Завершение работы\n";
#endif
	return 0;
}
