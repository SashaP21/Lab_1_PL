#ifndef _1_HOTEL_H
#define _1_HOTEL_H

#include <string>
#include <vector>

struct Hotel {
    std::string name;
    double rating;
    int available_rooms;
    bool has_free_wifi;
};

std::vector<Hotel> descending_sort_by_rating(std::vector<Hotel>);
std::vector<Hotel> ascending_sort_by_name(std::vector<Hotel>);
std::vector<Hotel> read_from_file(const std::string&);
void print_Hotel(const Hotel&);
void print_Hotel_list(const std::vector<Hotel>&);

#endif //_1_HOTEL_H