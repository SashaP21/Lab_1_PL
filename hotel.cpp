#include <iostream>
#include "hotel.h"
#include <vector>
#include <fstream>

using namespace std;

vector<Hotel> descending_sort_by_rating(vector<Hotel> hotels) {
    int i, j, k, m;
    Hotel c;
    i = 1;
    k = hotels.size() - 1;
    m = hotels.size() - 1;
    while (i < m) {
        for (j = i; j <= m; j++) {
            if (hotels[j].rating > hotels[j - 1].rating) {
                c = hotels[j - 1];
                hotels[j - 1] = hotels[j];
                hotels[j] = c;
                k = j;
            }
        }
        m = k - 1;
        for (j = m; j >= i; j--) {
            if (hotels[j].rating > hotels[j - 1].rating) {
                c = hotels[j - 1];
                hotels[j - 1] = hotels[j];
                hotels[j] = c;
                k = j;
            }
        }
        i = k + 1;
    }
    return hotels;
}

vector<Hotel> ascending_sort_by_name(vector<Hotel> hotels) {
    int i, j, k, m;
    Hotel c;
    i = 1;
    k = hotels.size() - 1;
    m = hotels.size() - 1;
    while (i < m) {
        for (j = i; j <= m; j++) {
            if (hotels[j].name < hotels[j - 1].name) {
                c = hotels[j - 1];
                hotels[j - 1] = hotels[j];
                hotels[j] = c;
                k = j;
            }
        }
        m = k - 1;
        for (j = m; j >= i; j--) {
            if (hotels[j].name < hotels[j - 1].name) {
                c = hotels[j - 1];
                hotels[j - 1] = hotels[j];
                hotels[j] = c;
                k = j;
            }
        }
        i = k + 1;
    }
    return hotels;
}

vector<Hotel> read_from_file(const string& name) {
    vector<Hotel> hotels;
    Hotel hotel;
    int wifi_flag;
    ifstream f_in(name);
    if (!f_in) {
        cerr << "Не удалось открыть файл: " << name << endl;
        return hotels;
    }
    while (f_in >> hotel.rating >> wifi_flag >> hotel.available_rooms) {
        f_in.ignore(1, ' ');
        getline(f_in, hotel.name);
        hotel.has_free_wifi = (wifi_flag == 1);
        hotels.push_back(hotel);
    }
    f_in.close();
    return hotels;
}

void print_Hotel(const Hotel &hotel) {
    cout << "Name: " << hotel.name
    << " Rating: " << hotel.rating
    << " Available rooms: " << hotel.available_rooms
    << " Has free wifi: " << (hotel.has_free_wifi ? "yes" : "no") << "\n";
}

void print_Hotel_list(const vector<Hotel> &hotels) {
    for (const Hotel& hotel : hotels)
        print_Hotel(hotel);
}
