// /*
//  * Krasavtsev A A
//  * ZII-332
//  */
// #include <iostream>
// #include <string>

// using namespace std;

// // Структура узла
// struct Node {
//     char data;
//     Node *next, *prev;
// };

// // Инициализация заглавного звена (Dummy Node)
// Node* initHead() {
//     Node* head = new Node;
//     head->data = '?'; // Технический символ
//     head->next = head;
//     head->prev = head;
//     return head;
// }

// // Добавление нового узла в конец (для первичного наполнения)
// void append(Node* head, char val) {
//     Node* newNode = new Node;
//     newNode->data = val;
//     Node* last = head->prev;

//     newNode->next = head;
//     newNode->prev = last;
//     last->next = newNode;
//     head->prev = newNode;
// }

// // Вывод списка
// void printList(Node* head) {
//     Node* curr = head->next;
//     if (curr == head) { cout << "Список пуст" << endl; return; }
//     while (curr != head) {
//         cout << curr->data << " ";
//         curr = curr->next;
//     }
//     cout << endl;
// }
// // Функция редактирования элемента по индексу
// void editNode(Node* head, int index, char newValue) {
//     Node* curr = head->next;
//     int i = 0;
//     while (curr != head && i < index) {
//         curr = curr->next;
//         i++;
//     }
//     if (curr != head) {
//         curr->data = newValue;
//     } else {
//         cout << "Ошибка: Индекс вне диапазона!" << endl;
//     }
// }

// // --- 1. ПУЗЫРЬКОВАЯ СОРТИРОВКА (ЗАМЕНА УКАЗАТЕЛЕЙ) ---
// void bubbleSort(Node* head) {
//     if (head->next == head || head->next->next == head) return;

//     bool swapped;
//     do {
//         swapped = false;
//         Node* A = head->next;

//         while (A->next != head) {
//             Node* B = A->next;
//             if (A->data > B->data) {
//                 // Узлы: prevA -> A -> B -> nextB
//                 Node* prevA = A->prev;
//                 Node* nextB = B->next;

//                 // Перешиваем связи (меняем A и B местами)
//                 prevA->next = B;
//                 B->prev = prevA;

//                 B->next = A;
//                 A->prev = B;

//                 A->next = nextB;
//                 nextB->prev = A;

//                 swapped = true;
//                 // После обмена A стал вторым, продолжаем проверку с него
//             } else {
//                 A = A->next;
//             }
//         }
//     } while (swapped);
// }



// // --- 2. СОРТИРОВКА ОТБОРОМ (ВСТАВКА/УДАЛЕНИЕ) ---
// void selectionSort(Node* head) {
//     if (head->next == head) return;

//     Node* sortedPart = initHead(); // Временный список

//     while (head->next != head) {
//         // Поиск минимального
//         Node* curr = head->next;
//         Node* minNode = curr;
//         while (curr != head) {
//             if (curr->data < minNode->data) minNode = curr;
//             curr = curr->next;
//         }

//         // Удаление minNode из старого списка
//         minNode->prev->next = minNode->next;
//         minNode->next->prev = minNode->prev;

//         // Вставка minNode в конец нового списка (последовательно)
//         Node* last = sortedPart->prev;
//         minNode->next = sortedPart;
//         minNode->prev = last;
//         last->next = minNode;
//         sortedPart->prev = minNode;
//     }

//     // Возвращаем узлы в исходный список
//     head->next = sortedPart->next;
//     head->prev = sortedPart->prev;
//     head->next->prev = head;
//     head->prev->next = head;

//     delete sortedPart;
// }



// // --- ТЕСТОВАЯ ЛОГИКА ---

// void fillReverse(Node* head) {
//     string s = "dcba"; // Пример для 4 элементов
//     for (int i = 0; i < 4; i++) editNode(head, i, s[i]);
// }

// void fillSorted(Node* head) {
//     string s = "abcd";
//     for (int i = 0; i < 4; i++) editNode(head, i, s[i]);
// }

// void fillRandom(Node* head) {
//     string s = "cadb";
//     for (int i = 0; i < 4; i++) editNode(head, i, s[i]);
// }

// int main() {
//     setlocale(LC_ALL, "Russian");
//     Node* head = initHead();

//     // Создаем 4 пустых узла заранее
//     for (int i = 0; i < 4; i++) append(head, ' ');

//     auto runTests = [&](string title, void (*sortFunc)(Node*)) {
//         cout << "\n=== " << title << " ===" << endl;

//         // 1. Случайный
//         fillRandom(head);
//         cout << "Случайный: "; printList(head);
//         sortFunc(head);
//         cout << "Результат: "; printList(head);

//         // 2. Обратный
//         fillReverse(head);
//         cout << "Обратный:  "; printList(head);
//         sortFunc(head);
//         cout << "Результат: "; printList(head);

//         // 3. Упорядоченный
//         fillSorted(head);
//         cout << "Готовый:   "; printList(head);
//         sortFunc(head);
//         cout << "Результат: "; printList(head);
//     };

//     runTests("МЕТОД ПУЗЫРЬКА (УКАЗАТЕЛИ)", bubbleSort);
//     runTests("МЕТОД ОТБОРА (ВСТАВКА/УДАЛЕНИЕ)", selectionSort);

//     return 0;
// }
