#include <iostream>
#include <math.h>
#include <string>

using namespace std;

class Labs {

public:

    void lab1() {
        double x1, y1, x2, y2, x3, y3, x4, y4, x5, y5;

        std::cout << "x = ";
        cin >> x1;
        std::cout << "y = ";
        cin >> y1;

        std::cout << "x = ";
        cin >> x2;
        std::cout << "y = ";
        cin >> y2;

        std::cout << "x = ";
        cin >> x3;
        std::cout << "y = ";
        cin >> y3;

        std::cout << "x = ";
        cin >> x4;
        std::cout << "y = ";
        cin >> y4;

        std::cout << "x = ";
        cin >> x5;
        std::cout << "y = ";
        cin >> y5;

        double a1 = x1 * y2 - x2 * y1;
        double a2 = x2 * y3 - x3 * y2;
        double a3 = x3 * y4 - x4 * y3;
        double a4 = x4 * y5 - x5 * y4;

        double sum = a1 + a2 + a3 + a4;
        double S = 0.5 * abs(sum);

        std::cout << "S = " << S;
    }

    void lab2_1() {
        int n;
        cout << "number = "; cin >> n;
        bool isSimple = true;
        if (n <= 2) {
            isSimple = true;;
        }
        else
        {
            for (int i = 2; i * i <= n; i++) {
                if (n % i == 0) {
                    isSimple = false;
                    break;
                }
                else {
                    isSimple = true;
                }
            }
        }
        if (isSimple) {
            cout << "number is Simple";
        }
        else {
            cout << "number is not Simple";
        }
      
    }

    void lab2_2() {
        std::string snils;
        cin >> snils;

        if (snils.size() != 11) {
            std::cout << "false" << std::endl;
        }

        for (char s : snils) {
            if (s < '0' || s > '9') {
                std::cout << "false" << std::endl;
            }
        }

        for (int i = 0; i <= 6; i++) {
            if (snils[i] == snils[i + 1] && snils[i + 1] == snils[i + 2]) {
                std::cout << "false" << std::endl;
            }
        }

        int sum = 0;
        for (int i = 0; i < 9; i++) {
            int num = snils[i] - '0';
            int position = 9 - i;
            sum += num * position;
        }

        int checkNumber;
        if (sum < 100) {
            checkNumber = sum;
        }
        else if (sum == 100 || sum == 101) {
            checkNumber = 0;
        }
        else {
            int remainder = sum % 101;
            if (remainder == 100) {
                checkNumber = 0;
            }
            else {
                checkNumber = remainder;
            }
        }

        int lastNum = (snils[9] - '0') * 10 + (snils[10] - '0');

        if (checkNumber == lastNum) {
            std::cout << "true" << std::endl;
        }
        else {
            std::cout << "false" << std::endl;
        }
    }

    void lab2_3() {
        int coins[] = { 1, 2, 5, 10 }; // рубли
        int coinCount = 4;

        int amount;
        std::cout << "Введите сумму: ";
        std::cin >> amount;

        int remainder = amount;
        int totalCoins = 0;

        for (int i = coinCount - 1; i >= 0; i--) {
            int count = remainder / coins[i];
            if (count > 0) {
                remainder -= coins[i] * count;
                totalCoins += count;
            }
        }

        std::cout << "Итого монет: " << totalCoins << std::endl;
    }

    void lab2_4() {
        int n;
        int sum_shots = 0;
        std::cout << "Сколько выстрелов? ";
        std::cin >> n;

        while (n > 0) {
            int x, y;
            std::cout << "x = ";
            std::cin >> x;
            std::cout << "y = ";
            std::cin >> y;

            if (x * x + y * y <= 2) {
                sum_shots += 10;
            }
            else if (x * x + y * y <=8) {
                sum_shots += 5;
            }
            else if (x * x + y * y <= 18) {
                sum_shots += 1;
            }
            else {
                sum_shots += 0;
            }

            n--;
        }

        std::cout << "sum = " << sum_shots;
    }
};

int main()
{
    Labs obj;

    //obj.lab1();
    
    //obj.lab2_1();
    //obj.lab2_2();
    //obj.lab2_3();
    //obj.lab2_4();

    return 0;
}


