/*
* Выполнила: Пустозёрова Александра Дмитриевна
 * Программа: Чтение данных о гостиницах из файла, вывод и сортировка по рейтингу и имени.
 * Вход: Файл "hotels.txt" с данными о гостиницах.
 * Выход: Исходный список и два отсортированных списка на экране.
 */
#include "hotel.h"
#include <iostream>

using namespace std;

int main() {
    cout << "Original list:\n";
    vector<Hotel> hotels = read_from_file("hotels.txt");
    print_Hotel_list(hotels);
    cout << "Sorted by rating:\n";
    vector<Hotel> sorted = descending_sort_by_rating(hotels);
    print_Hotel_list(sorted);
    cout << "Sorted by name:\n";
    sorted = ascending_sort_by_name(sorted);
    print_Hotel_list(sorted);
}