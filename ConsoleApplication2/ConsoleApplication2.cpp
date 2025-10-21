/*#include <iostream>

int main()
{
	setlocale(LC_ALL, "ru");

	std::cout << "Задача№1\n";

    int num;

    std::cout << "Введите шестизначное число:";
    std::cin >> num;

    if (num < 100000 || num > 999999) 
    {
        std::cout << "Ошибка! Число должно быть шестизначным!\n";
        return 0;
    }

    int digit1 = num / 100000;
    int digit2 = (num / 10000) % 10;
    int digit3 = (num / 1000) % 10;
    int digit4 = (num / 100) % 10;
    int digit5 = (num / 10) % 10;
    int digit6 = num % 10;

    int sum1 = digit1 + digit2 + digit3;
    int sum2 = digit4 + digit5 + digit6;

    if (sum1 == sum2)
    {
        std::cout << "Число " << num << " является счастливым!\n";
    }
    else
    {
        std::cout << "Число " << num << " не является счастливым.\n";
    }

    std::cout << "\nЗадача№2\n";

    int number;

    std::cout << "Введите четырехзначное число:";
    std::cin >> number;

    if (number < 1000 || number > 9999)
    {
        std::cout << "Ошибка! Число должно быть четырехзначным!\n";
    }

    int d1 = number / 1000;
    int d2 = (number / 100) % 10;
    int d3 = (number / 10) % 10;
    int d4 = number % 10;

    int number2 = d2 * 1000 + d1 * 100 + d4 * 10 + d3;

    std::cout << "Число после перестановки " << number2 << "\n";

    std::cout << "\nЗадача№3\n";

    int numbers[7];

    std::cout << "Введите 7 целых чисел:\n";

    for (int i = 0; i < 7; i++) 
    {
        std::cout << "Число " << (i + 1) << ":";
        std::cin >> numbers[i];
    }

    int max = numbers[0];

    for (int i = 1; i < 7; i++) 
    {
        if (numbers[i] > max) 
        {
            max = numbers[i];
        }
    }

    std::cout << "Максимальное число " << max << "\n";

	return 0;

}
*/

#include <iostream>

int main()
{

    setlocale(LC_ALL, "ru");

    std::cout << "Задача№1\n";

    double distance, time;

    std::cout << "Введите расстояние до аэропорта (км):";
    std::cin >> distance;

    std::cout << "Введите время, за которое нужно доехать (ч):";
    std::cin >> time;

    double speed = distance / time;

    std::cout << "Необходимая скорость: " << speed << " км/ч\n";

    std::cout << "\nЗадача№2\n";

    int start_hours, start_minutes, start_seconds;
    int end_hours, end_minutes, end_seconds;

    std::cout << "Введите время начала поездки:\n";
    std::cout << "Часы: ";
    std::cin >> start_hours;
    std::cout << "Минуты: ";
    std::cin >> start_minutes;
    std::cout << "Секунды: ";
    std::cin >> start_seconds;

    std::cout << "Введите время завершения поездки:\n";
    std::cout << "Часы: ";
    std::cin >> end_hours;
    std::cout << "Минуты: ";
    std::cin >> end_minutes;
    std::cout << "Секунды: ";
    std::cin >> end_seconds;

    int start_total_seconds = start_hours * 3600 + start_minutes * 60 + start_seconds;
    int end_total_seconds = end_hours * 3600 + end_minutes * 60 + end_seconds;

    int difference_seconds = end_total_seconds - start_total_seconds;

    int total_minutes = (difference_seconds + 59) / 60;

    int cost = total_minutes * 2;

    std::cout << "Общее время поездки: " << total_minutes << " минут\n";
    std::cout << "Стоимость поездки: " << cost << " гривен\n";

    std::cout << "\nЗадача№3\n";

    double d, fuel_consumption;
    double price1, price2, price3;

    std::cout << "Введите расстояние (км): ";
    std::cin >> d;

    std::cout << "Введите расход бензина на 100 км (л):";
    std::cin >> fuel_consumption;

    std::cout << "Введите стоимость первого вида бензина (гр/л):";
    std::cin >> price1;

    std::cout << "Введите стоимость второго вида бензина (гр/л):";
    std::cin >> price2;

    std::cout << "Введите стоимость третьего вида бензина (гр/л):";
    std::cin >> price3;

    double fuel_needed = (d / 100) * fuel_consumption;

    double cost1 = fuel_needed * price1;
    double cost2 = fuel_needed * price2;
    double cost3 = fuel_needed * price3;

    std::cout << "\nСравнительная таблица:\n";
    std::cout << "======================================\n";
    std::cout << "Расстояние: " << d << " км\n";
    std::cout << "Расход бензина: " << fuel_consumption << " л/100км\n";
    std::cout << "Необходимое количество бензина: " << fuel_needed << " л\n";
    std::cout << "======================================\n";
    std::cout << "Вид бензина | Стоимость за литр | Общая стоимость\n";
    std::cout << "------------|-------------------|----------------\n";
    std::cout << "Бензин 1    | " << price1 << "            грн  | " << cost1 << " грн\n";
    std::cout << "Бензин 2    | " << price2 << "            грн  | " << cost2 << " грн\n";
    std::cout << "Бензин 3    | " << price3 << "            грн  | " << cost3 << " грн\n";

    return 0;
}