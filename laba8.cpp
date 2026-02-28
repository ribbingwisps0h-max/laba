// /*
//  * Krasavtsev A A
//  * ZII-332
//  */
// #include <iostream>
// #include <ctime>
// #include <algorithm>
// #include <string>

// using namespace std;

// struct Node {
//     char data;
//     Node *next, *prev;
// };

// Node* initHead() {
//     Node* head = new Node;
//     head->next = head;
//     head->prev = head;
//     return head;
// }

// void append(Node* head, char val) {
//     Node* newNode = new Node;
//     newNode->data = val;
//     Node* last = head->prev;
//     newNode->next = head;
//     newNode->prev = last;
//     last->next = newNode;
//     head->prev = newNode;
// }

// // --- для бинарного поиска ---
// void quickSort(float arr[], int left, int right) {
//     int i = left, j = right;
//     float pivot = arr[(left + right) / 2];
//     while (i <= j) {
//         while (arr[i] < pivot) i++;
//         while (arr[j] > pivot) j--;
//         if (i <= j) {
//             swap(arr[i], arr[j]);
//             i++; j--;
//         }
//     }
//     if (left < j) quickSort(arr, left, j);
//     if (i < right) quickSort(arr, i, right);
// }


// // Линейный поиск в массиве
// int linearSearchArray(float arr[], int n, float key) {
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == key) return i; // Возвращаем индекс
//     }
//     return -1; // Не найдено
// }

// // Двоичный поиск в массиве (требует сортировки)
// int binarySearchArray(float arr[], int n, float key) {
//     int left = 0, right = n - 1;
//     while (left <= right) {
//         int mid = left + (right - left) / 2;
//         if (arr[mid] == key) return mid;
//         if (arr[mid] < key) left = mid + 1;
//         else right = mid - 1;
//     }
//     return -1;
// }

// // Поиск в связном списке
// Node* searchInList(Node* head, char key) {
//     Node* curr = head->next;
//     while (curr != head) {
//         if (curr->data == key) return curr;
//         curr = curr->next;
//     }
//     return nullptr;
// }

// void printArray(float arr[], int n) {
//     for (int i = 0; i < n; i++) cout << arr[i] << "  ";
//     cout << endl;
// }

// int main() {
//     setlocale(LC_ALL, "Russian");
//     srand(time(0));

//     // --- 1 & 3. Инициализация и ввод ---
//     const int SIZE = 10;
//     float array[SIZE];
//     for (int i = 0; i < SIZE; i++) array[i] = (float)(i * 1.5f);

//     Node* listHead = initHead();
//     string letters = "ABCDEFGHIJ";
//     for(char c : letters) append(listHead, c);

//     cout << "Исходный массив: "; printArray(array, SIZE);
//     cout << "Исходный список: ";
//     Node* temp = listHead->next;
//     while(temp != listHead) { cout << temp->data << " "; temp = temp->next; }
//     cout << endl;

//     // --- 4. Линейный поиск в массиве ---
//     cout << "\n--- 4. Линейный поиск в массиве ---" << endl;
//     float keyArr = 3.0f;
//     int res = linearSearchArray(array, SIZE, keyArr);
//     if (res != -1) cout << "Успех: Число " << keyArr << " найдено по индексу " << res << endl;
//     else cout << "Неудача: Число " << keyArr << " не найдено" << endl;

//     keyArr = 99.9f; // Неуспешный случай
//     res = linearSearchArray(array, SIZE, keyArr);
//     if (res == -1) cout << "Проверка неуспешного поиска: Число " << keyArr << " ожидаемо не найдено" << endl;

//     // --- 5. Двоичный поиск ---
//     cout << "\n--- 5. Двоичный поиск (с быстрой сортировкой) ---" << endl;
//     // Сначала перемешаем массив для честности теста (хотя он и так отсортирован)
//     array[0] = 50.0f; array[5] = 1.0f;
//     quickSort(array, 0, SIZE - 1);
//     cout << "Массив после сортировки: "; printArray(array, SIZE);

//     keyArr = 1.0f;
//     res = binarySearchArray(array, SIZE, keyArr);
//     if (res != -1) cout << "Успех: Число " << keyArr << " найдено на позиции " << res << endl;
//     else cout << "Неудача!" << endl;

//     // --- 6. Поиск в списке ---
//     cout << "\n--- 6. Поиск в списке ---" << endl;
//     char keyChar = 'C';
//     Node* resNode = searchInList(listHead, keyChar);
//     if (resNode) cout << "Успех: Символ '" << keyChar << "' найден по адресу " << resNode << endl;
//     else cout << "Неудача!" << endl;

//     keyChar = 'Z'; // Неуспешный случай
//     resNode = searchInList(listHead, keyChar);
//     if (!resNode) cout << "Проверка неуспешного поиска: Символ '" << keyChar << "' ожидаемо не найден" << endl;

//     return 0;
// }
