// /*
//  * Krasavtsev A A
//  * ZII-332
//  */
// #include <iostream>
// #include <stdlib.h>
// #include <string>

// using namespace std;
// // ---НАЧАЛО: Для лабораторной №2 ---
// struct Student {
//     // Статический массив для имени
//     char name[50];
//     // Указатель для динамической фамилии
//     char* surname;

//     // 1. Переменная плавающего типа
//     float score;
//     // 2. Указатель на тип float (дин. массив оценок)
//     float* Grades;
//     // 3. Переменная беззнакового целого типа (ID)
//     unsigned int id;
//     // Размер динамического массива оценок
//     int gradesCount;
// };

// // Инициализация (используем указатель)
// void initStudent(Student* s) {
//     s->surname = nullptr;
//     s->Grades = nullptr;
//     s->score = 0.0f;
//     s->id = 0;
//     s->gradesCount = 0;
// }

// // Заполнение массива чисел (используем ссылку)
// void fillGrades(Student& s, int count) {
//     s.gradesCount = count;
//     s.Grades = new float[count];
//     cout << "Ввод оценок (float) для ID " << s.id << ":" << endl;
//     for (int i = 0; i < count; i++) {
//         cout << "  Оценка [" << i << "]: ";
//         cin >> s.Grades[i];
//     }
// }

// // Вывод массива чисел (используем указатель)
// void printGrades(Student* s) {
//     cout << "Массив оценок: ";
//     if (s->Grades) {
//         for (int i = 0; i < s->gradesCount; i++) cout << s->Grades[i] << " ";
//     }
//     cout << endl;
// }

// // Ввод данных в строки и поля (используем ссылка)
// void inputInfo(Student& s) {
//     cout << "Введите имя: ";
//     cin >> s.name;

//     string tempSurname;
//     cout << "Введите фамилию: ";
//     cin >> tempSurname;
//     int len = tempSurname.length() + 1;
//     s.surname = new char[len];
//     strlcpy(s.surname, tempSurname.c_str(), len);

//     cout << "Введите ID (unsigned int): ";
//     cin >> s.id;
//     cout << "Введите средний балл (float): ";
//     cin >> s.score;
// }

// // Вывод полей структуры без массива (используем указатель)
// void printFields(Student* s) {
//     cout << "ID: " << s->id << " | Имя: " << s->name
//          << " | Фамилия: " << (s->surname ? s->surname : "N/A")
//          << " | Балл: " << s->score << endl;
// }

// // Освобождение памяти (используем ссылку)
// void freeMemory(Student& s) {
//     if (s.surname) {
//         delete[] s.surname;
//         s.surname = nullptr;
//     }
//     if (s.Grades) {
//         delete[] s.Grades;
//         s.Grades = nullptr;
//     }
// }
// //--- ОКОНЧАНИЕ: Для лабораторной №2 ---

// int main() {
//     setlocale(LC_ALL, "Russian"); // Для корректного вывода кириллицы

//     // --- Исходные данные лабораторной работы №2 ---
//     // Создание объекта и указателя
//     Student singleStudent;
//     initStudent(&singleStudent);

//     cout << "--- Работа с одиночным объектом ---" << endl;
//     inputInfo(singleStudent);
//     fillGrades(singleStudent, 2);
//     printFields(&singleStudent);
//     printGrades(&singleStudent);
//     freeMemory(singleStudent);

//     cout << "\n--- Работа с динамическим массивом структур ---" << endl;
//     int n = 3;
//     Student* group = new Student[n];

//     for (int i = 0; i < n; i++) {
//         cout << "\nСтудент №" << i + 1 << ":" << endl;
//         initStudent(&group[i]);
//         inputInfo(group[i]);
//         fillGrades(group[i], 2);
//     }

//     cout << "\nВывод всей группы:" << endl;
//     for (int i = 0; i < n; i++) {
//         printFields(&group[i]);
//         printGrades(&group[i]);
//     }

//     // Очистка памяти для каждого элемента
//     for (int i = 0; i < n; i++) {
//         freeMemory(group[i]);
//     }
//     delete[] group; // Удаление самого массива структур
//     cout << "\nПамять массива структур очищена." << endl;

//     // --- ДОПОЛНИТЕЛЬНОЕ ЗАДАНИЕ ---
//     cout << "\n--- Доп. задание: локальный блок ---" << endl;
//     {
//         Student localS;
//         initStudent(&localS);
//         cout << "Ввод данных локального объекта (в блоке):" << endl;
//         localS.id = 999;
//         cout << "Локальный ID: " << localS.id << endl;
//         // После выхода из } localS уничтожается автоматически (стек)
//     }
//     // cout << localS.id; // ОШИБКА: localS не существует в этой области видимости
//     return 0;
// }
