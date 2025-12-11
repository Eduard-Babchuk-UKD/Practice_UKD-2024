#include <iostream>

const int length_Arr = 10;
int my_Arr[length_Arr];

int positive_sum;
int positive_count;
int negative_product;
int negative_count;
int average;

void calculateArray( int &positive_sum, int &positive_count, int &negative_product, int &negative_count, int &average) {
    positive_sum = 0;
    positive_count = 0;
    negative_product = 1;
    negative_count = 0;
    double total_sum = 0;

    for (int i = 0; i < length_Arr; ++i) {
        if (my_Arr[i] > 0) {
            positive_sum += my_Arr[i];
            positive_count++;
        } else if (my_Arr[i] < 0) {
            negative_product *= my_Arr[i];
            negative_count++;
        }
        total_sum += my_Arr[i];
    }

    average = total_sum / length_Arr;

    return;
}

int main() {
    int count = 0;

    while (count < length_Arr) {
        int num;
        std::cout << "Введіть " << count + 1 << " дійсне число, більше 10: ";
        std::cin >> num;

        if (num > 10) {
            my_Arr[count] = num;
            count++;
        } else {
            std::cout << "Число не задовольняє умові (менше чи рівне 10).\nСпробуйте ще раз.\n";
        }
    }
    std::cout << "Введеня завершено, досягнуто максимальну кількість елементів в масиві\n";
    

    std::cout << "Сформований масив:\n[ ";
    for (int i = 0; i < count; ++i) {
        if(i == 9){
            std::cout << my_Arr[i] << " ]" << std::endl;
            break;
        }
        std::cout << my_Arr[i] << ", ";
    }

    calculateArray(positive_sum, positive_count, negative_product, negative_count, average);

    std::cout << "Сума додатніх елементів: " << positive_sum << std::endl;
    std::cout << "Кількість додатніх елементів: " << positive_count << std::endl;
    std::cout << "Добуток від'ємних елементів: " << (negative_count > 0 ? std::to_string(negative_product) : "Немає від'ємних елементів") << std::endl;
    std::cout << "Кількість від'ємних елементів: " << (negative_count > 0 ? std::to_string(negative_count) : "Немає від'ємних елементів") << std::endl;
    std::cout << "Середнє арифметичне: " << average << std::endl;

    return 0;
}