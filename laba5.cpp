// /*
//  * Krasavtsev A A
//  * ZII-332
//  */
// #include <iostream>
// #include <cstring>

// using namespace std;

// // 1. Структурный тип (Лаба 2 + указатель для списка)
// struct Student {
//     char name[50];
//     char* surname;
//     float score;
//     float* Grades;
//     unsigned int id;
//     int gradesCount;

//     Student* next; // Для односвязного списка
//     Student* prev; // Для двусвязного списка
// };


// void initStudent(Student* s) {
//     s->surname = nullptr;
//     s->Grades = nullptr;
//     s->next = nullptr;
//     s->prev = nullptr;
// }

// void inputInfo(Student& s) {
//     cout << "Введите имя: "; cin >> s.name;
//     string tempSur;
//     cout << "Введите фамилию: "; cin >> tempSur;
//     int len = tempSur.length() + 1;
//     s.surname = new char[len];
//     strlcpy(s.surname, tempSur.c_str(), len);
//     cout << "Введите ID: "; cin >> s.id;
//     cout << "Введите средний балл: "; cin >> s.score;
// }

// void fillGrades(Student* s, int count) {
//     s->gradesCount = count;
//     s->Grades = new float[count];
//     for (int i = 0; i < count; i++) {
//         cout << "  Оценка " << i+1 << ": "; cin >> s->Grades[i];
//     }
// }

// void printStudent(Student& s) {
//     cout << "Addr: " << &s << " | ID: " << s.id << " | " << s.name << " " << s.surname
//          << " | Балл: " << s.score << " | Next: " << s.next << endl;
// }

// void freeStudentMemory(Student& s) {
//     if (s.surname) delete[] s.surname;
//     if (s.Grades) delete[] s.Grades;
// }

// // Вставка (после заглавного звена)
// void insertNode(Student* head) {
//     Student* newNode = new Student;
//     initStudent(newNode);
//     inputInfo(*newNode);
//     fillGrades(newNode, 2);

//     newNode->next = head->next;
//     head->next = newNode;
// }

// // Просмотр
// void displayList(Student* head) {
//     Student* curr = head->next;
//     if (!curr) { cout << "Список пуст." << endl; return; }
//     while (curr) {
//         printStudent(*curr);
//         curr = curr->next;
//     }
// }

// // Удаление по ID
// void removeNode(Student* head, unsigned int id) {
//     Student* temp = head;
//     while (temp->next && temp->next->id != id) temp = temp->next;
//     if (temp->next) {
//         Student* toDelete = temp->next;
//         temp->next = toDelete->next;
//         freeStudentMemory(*toDelete);
//         delete toDelete;
//         cout << "Студент с ID " << id << " удален." << endl;
//     }
// }
// void convertToDoubly(Student* head) {
//     Student* curr = head;
//     while (curr->next) {
//         curr->next->prev = curr;
//         curr = curr->next;
//     }
//     cout << "Список преобразован в двусвязный (добавлены prev ссылки)." << endl;
// }
// void makeCircular(Student* head) {
//     Student* curr = head;
//     while (curr->next) curr = curr->next;
//     curr->next = head;
//     head->prev = curr; // Для двусвязного кольца
//     cout << "Список закольцован." << endl;
// }
// int main() {
//     setlocale(LC_ALL, "Russian");

//     // 3. Создание заглавного звена
//     Student* head = new Student;
//     initStudent(head);

//     cout << "--- Добавление студентов ---" << endl;
//     for(int i = 0; i < 2; i++) insertNode(head);

//     cout << "\n--- Линейный список ---" << endl;
//     displayList(head);

//     // 4. Двусвязный
//     convertToDoubly(head);

//     // 5. Кольцевой
//     makeCircular(head);

//     cout << "\n--- Кольцевой список (первый круг) ---" << endl;
//     Student* curr = head->next;
//     if (curr) {
//         do {
//             printStudent(*curr);
//             curr = curr->next;
//         } while (curr != head && curr != nullptr);
//     }

//     return 0;
// }
