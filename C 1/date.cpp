#include <iostream>

class Date {
private:
    int day;
    int month;
    int year;

    bool isLeapYear(int year) const {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }

    int getDaysInMonth(int month, int year) const {
        switch (month) {
            case 2:
                return isLeapYear(year) ? 29 : 28;
            case 4: case 6: case 9: case 11:
                return 30;
            default:
                return 31;
        }
    }

public:
    // Constructor
    Date(int d, int m, int y) : day(d), month(m), year(y) {}

    // Function to display the date
    void display() const {
        std::cout << day << "/" << month << "/" << year << std::endl;
    }

    // Overload unary decrement operator
    Date& operator--() {
        if (day > 1) {
            --day;
        } else {
            if (month > 1) {
                --month;
                day = getDaysInMonth(month, year);
            } else {
                month = 12;
                --year;
                day = 31;
            }
        }
        return *this;
    }
};

int main() {
    Date date(1, 1, 2024); // 1st March 2024
    std::cout << "Current date: ";
    date.display();

    --date; // Pre-decrement to find the previous date
    std::cout << "Previous date (using pre-decrement): ";
    date.display();

    return 0;
}
