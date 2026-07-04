#include "Sales_data.h"

using namespace std;

//--------------------------------------------------
// Sales_data
//--------------------------------------------------

Sales_data::Sales_data(string s)
    : bookNo(s), units_sold(0), revenue(0)
{
}

Sales_data::Sales_data(string s,
    unsigned cnt,
    double price)
    : bookNo(s),
    units_sold(cnt),
    revenue(cnt* price)
{
}

Sales_data::Sales_data(istream& is)
{
    double price;

    is >> bookNo >> units_sold >> price;

    revenue = units_sold * price;
}

void Sales_data::print() const
{
    cout << "Book: " << bookNo
        << "\nUnits: " << units_sold
        << "\nRevenue: " << revenue
        << "\n\n";
}

//--------------------------------------------------
// Exercise 7.36
//--------------------------------------------------

X::X(int i, int j)
    : rem(i% j), base(i)
{
}

//--------------------------------------------------
// Exercise 7.40
//--------------------------------------------------

Book::Book()
    : title("Unknown"),
    author("Unknown"),
    pages(0)
{
}

Book::Book(string t)
    : title(t),
    author("Unknown"),
    pages(0)
{
}

Book::Book(string t,
    string a,
    int p)
    : title(t),
    author(a),
    pages(p)
{
}

void Book::print() const
{
    cout << title
        << " | "
        << author
        << " | "
        << pages
        << " pages\n";
}

//--------------------------------------------------
// Chapter demonstration
//--------------------------------------------------

void DemoInitializerList()
{
    cout << "===== Constructor Initializer List =====\n\n";

    Sales_data a("pidor");
    Sales_data b("LOX");
    Sales_data c("Anus", 5, 45);
    a.print();
    b.print();
    c.print();
}

//--------------------------------------------------
// Exercises
//--------------------------------------------------

void DemoExercises()
{
    cout << "===== Exercise 7.36 =====\n";

    X value(17, 5);

    cout << "Base = "
        << value.base
        << "\nRemainder = "
        << value.rem
        << "\n\n";

    cout << "===== Exercise 7.38 =====\n";

    cout << "Constructor:\n";
    cout << "Sales_data(std::istream& is = std::cin);\n\n";


    cout << "===== Exercise 7.39 =====\n";

    cout << "String and istream constructors\n";
    cout << "cannot both have default arguments,\n";
    cout << "otherwise Sales_data() becomes ambiguous.\n\n";


    cout << "===== Exercise 7.40 =====\n";

    Book b1;
    Book b2("The Hobbit");
    Book b3("C++ Primer", "Lippman", 976);

    b1.print();
    b2.print();
    b3.print();
}