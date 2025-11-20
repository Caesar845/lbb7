#include <iostream>
#include <stack>
#include <clocale> // Бібліотека для локалізації

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    stack<int> s; // Оголошуємо стек цілих чисел
    int n, x;

    cout << "Введiть кiлькiсть елементiв: ";
    cin >> n;

    cout << "Введiть " << n << " елементiв:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        s.push(x); // Додаємо елемент у стек
    }

    // Перевірка на випадок, якщо користувач ввів 0 елементів
    if (s.empty()) {
        cout << "Стек порожнiй." << endl;
        return 0;
    }

    // Припускаємо, що перший елемент зверху є найменшим
    int min_val = s.top();

    // Проходимо по стеку, доки він не стане порожнім
    while (!s.empty()) {
        int element = s.top(); 
        s.pop();               
        // Перевіряємо, чи поточний елемент менший за знайдений мінімум
        if (element < min_val) {
            min_val = element;
        }
    }

    cout << "Найменший елемент стеку: " << min_val << endl;

    return 0;
}