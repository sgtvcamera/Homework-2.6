/*Завдання 6. Написати гру «Кубики». Користувач і комп'ютер по черзі кидають 2 кубики. 
Переможець той, у кого за результатами 3х кидків сума більше. Передбачити красивий інтерфейс гри*/


#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Ініціалізація генератора випадкових чисел
    srand(time(0));

    int userTotal = 0;
    int compTotal = 0;

    cout << "==================================" << endl;
    cout << "      ЛАСКАВО ПРОСИМО В ГРУ       " << endl;
    cout << "            «КУБИКИ»              " << endl;
    cout << "==================================\n" << endl;

    // Гра складається з 3 раундів
    for (int round = 1; round <= 3; round++) {
        cout << "--- РАУНД " << round << " ---" << endl;

        // Хід гравця
        cout << "Ваш хід! (Натисніть Enter, щоб кинути кубики)...";
        cin.get(); // Чекаємо натискання Enter

        // Генеруємо числа від 1 до 6
        int userDice1 = rand() % 6 + 1;
        int userDice2 = rand() % 6 + 1;
        int userScore = userDice1 + userDice2;
        userTotal += userScore;

        cout << "Ви викинули: [" << userDice1 << "] та [" << userDice2 << "] (Сума: " << userScore << ")" << endl;

        // Хід комп'ютера
        cout << "Хід комп'ютера..." << endl;
        int compDice1 = rand() % 6 + 1;
        int compDice2 = rand() % 6 + 1;
        int compScore = compDice1 + compDice2;
        compTotal += compScore;

        cout << "Комп'ютер викинув: [" << compDice1 << "] та [" << compDice2 << "] (Сума: " << compScore << ")\n" << endl;
    }

    // Підведення підсумків
    cout << "==================================" << endl;
    cout << "ПІДСУМКОВИЙ РАХУНОК:" << endl;
    cout << "Ви: " << userTotal << " очок" << endl;
    cout << "Комп'ютер: " << compTotal << " очок" << endl;
    cout << "==================================" << endl;

    if (userTotal > compTotal) {
        cout << ">>> ВІТАЄМО! ВИ ПЕРЕМОГЛИ! <<<" << endl;
    }
    else if (compTotal > userTotal) {
        cout << ">>> ПЕРЕМОГ КОМП'ЮТЕР! Спробуйте ще раз! <<<" << endl;
    }
    else {
        cout << ">>> НІЧИЯ! Перемогла дружба! <<<" << endl;
    }

    return 0;
}