#include <iomanip>
#include <iostream>
#include <limits>
#include <vector>

int main()
{
    std::vector<double> prices;
    double price;

    std::cout << "Enter prices one at a time (-1 to finish):\n";

    while (true)
    {
        std::cout << "Price: ";
        if (std::cin >> price)
        {
            if (price == -1)
                break;
            if (price < 0)
            {
                std::cout << "A price cannot be negative.\n";
                continue;
            }
            prices.push_back(price);
        }
        else
        {
            if (std::cin.eof())
                break;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a number.\n";
        }
    }

    if (prices.empty())
    {
        std::cout << "No prices were entered.\n";
        return 0;
    }

    double total = 0.0;
    for (double p : prices)
        total += p;
    double average = total / prices.size();

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nNumber of prices: " << prices.size() << '\n';
    std::cout << "Total: " << total << '\n';
    std::cout << "Average: " << average << '\n';
    return 0;
}
