#pragma once

#include <iostream>
#include <string>

class Sales_data
{
public:
    Sales_data(std::string s = "");
    Sales_data(std::string s, unsigned cnt, double price);
    Sales_data(std::istream& is = std::cin);

    void print() const;

private:
    std::string bookNo;
    unsigned units_sold;
    double revenue;
};

// Exercise 7.36
struct X
{
    int rem;
    int base;

    X(int i, int j);
};

// Exercise 7.40
class Book
{
public:
    Book();
    Book(std::string title);
    Book(std::string title,
        std::string author,
        int pages);

    void print() const;

private:
    std::string title;
    std::string author;
    int pages;
};

// Demo functions
void DemoInitializerList();
void DemoExercises();