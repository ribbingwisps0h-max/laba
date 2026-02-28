// /*
//  * Krasavtsev A A
//  * ZII-332
//  */
// #include <iostream>
// #include <fstream>
// #include <cstdio>
// #include <cstring>

// using namespace std;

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

// // Глобальные указатели для двоичных файлов (пункт 2)
// FILE *binIn, *binOut;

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

// // Текстовая запись
// void writeText(const string& filename, Student& s) {
//     ofstream out(filename, ios::app); // Дозапись
//     if (out.is_open()) {
//         out << s.id << " " << s.name << " " << s.surname << " " << s.score << " " << s.gradesCount << " ";
//         for(int i = 0; i < s.gradesCount; i++) out << s.Grades[i] << " ";
//         out << endl;
//         out.close();
//     }
// }

// // Текстовое чтение
// void readText(ifstream& in, Student& s) {
//     string tempSur;
//     in >> s.id >> s.name >> tempSur >> s.score >> s.gradesCount;

//     int len = tempSur.length() + 1;
//     s.surname = new char[len];
//     strlcpy(s.surname, tempSur.c_str(), len);

//     s.Grades = new float[s.gradesCount];
//     for(int i = 0; i < s.gradesCount; i++) in >> s.Grades[i];
// }

// // Двоичная запись (используем FILE* по заданию)
// void writeBin(FILE* f, Student& s) {
//     fwrite(&s.id, sizeof(unsigned int), 1, f);
//     fwrite(s.name, sizeof(char), 50, f);

//     // Пишем длину фамилии, а потом саму фамилию
//     int surLen = strlen(s.surname) + 1;
//     fwrite(&surLen, sizeof(int), 1, f);
//     fwrite(s.surname, sizeof(char), surLen, f);

//     fwrite(&s.score, sizeof(float), 1, f);
//     fwrite(&s.gradesCount, sizeof(int), 1, f);
//     fwrite(s.Grades, sizeof(float), s.gradesCount, f);
// }

// // Двоичное считывание
// void readBin(FILE* f, Student& s) {
//     fread(&s.id, sizeof(unsigned int), 1, f);
//     fread(s.name, sizeof(char), 50, f);

//     int surLen;
//     fread(&surLen, sizeof(int), 1, f);
//     s.surname = new char[surLen];
//     fread(s.surname, sizeof(char), surLen, f);

//     fread(&s.score, sizeof(float), 1, f);
//     fread(&s.gradesCount, sizeof(int), 1, f);
//     s.Grades = new float[s.gradesCount];
//     fread(s.Grades, sizeof(float), s.gradesCount, f);
// }

// int main() {
//     setlocale(LC_ALL, "Russian");
//     int n = 3;

//     // 1. Создаем массивы
//     Student* arr1 = new Student[n]; // Для ввода
//     Student* arr2 = new Student[n]; // Из текста
//     Student* arr3 = new Student[n]; // Из бинарника

//     // 2. Ввод данных в первый массив (условно заполнено для примера)
//     cout << "--- Ввод данных для 3-х студентов ---" << endl;
//     for (int i = 0; i < n; i++) {
//         cout << "\nСтудент №" << i + 1 << ":" << endl;
//         initStudent(&arr1[i]);
//         inputInfo(arr1[i]);
//         fillGrades(arr1[i], 2);
//     }

//     // 3. Сохранение
//     // Текстовый
//     remove("data.txt"); // Удаляем старый файл
//     for(int i = 0; i < n; i++) writeText("data.txt", arr1[i]);

//     // Двоичный
//     binOut = fopen("data.bin", "wb");
//     for(int i = 0; i < n; i++) writeBin(binOut, arr1[i]);
//     fclose(binOut);

//     // 4. Считывание из текста
//     ifstream txtIn("data.txt");
//     for(int i = 0; i < n; i++) readText(txtIn, arr2[i]);
//     txtIn.close();

//     // 5. Считывание из двоичного
//     binIn = fopen("data.bin", "rb");
//     for(int i = 0; i < n; i++) readBin(binIn, arr3[i]);
//     fclose(binIn);

//     // 6. Считывание и сравнение текстового файла (Массив №2)
//     cout << "6. Данные из текстового файла (Массив №2):" << endl;
//     for(int i = 0; i < n; i++) {
//         cout << "Элемент [" << i << "]: ";
//         printFields(&arr2[i]);
//         printGrades(&arr2[i]);
//     }

//     // 7. Считывание и сравнение двоичного файла (Массив №3)
//     cout << "7. Данные из двоичного файла (Массив №3):" << endl;
//     for(int i = 0; i < n; i++) {
//         cout << "Элемент [" << i << "]: ";
//         printFields(&arr3[i]);
//         printGrades(&arr3[i]);
//     }

//     // Очистка памяти
//     for(int i = 0; i < n; i++) {
//         freeMemory(arr1[i]); freeMemory(arr2[i]); freeMemory(arr3[i]);
//     }
//     delete[] arr1; delete[] arr2; delete[] arr3;

//     return 0;
// }
