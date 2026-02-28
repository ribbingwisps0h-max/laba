// /*
//  * Krasavtsev A A
//  * ZII-332
//  */
// #include <iostream>
// using namespace std;

// // Структура для динамического стека
// struct Node {
//     float data;
//     Node* next;
// };

// const int SIZE = 5; // Небольшой размер, чтобы легко добиться переполнения

// // 1. Простая очередь
// float simpleQueue[SIZE];
// int head = 0, tail = 0;

// void pushSimple(float val) {
//     if (tail == SIZE) {
//         cout << "Очередь переполнена! tail=" << tail << endl;
//         return;
//     }
//     simpleQueue[tail++] = val;
//     cout << "Push: " << val << " | tail -> " << tail << endl;
// }

// float popSimple() {
//     if (head == tail) {
//         cout << "Очередь пуста!" << endl;
//         return -1;
//     }
//     return simpleQueue[head++];
// }

// // 2. Циклическая очередь
// float circQueue[SIZE];
// int cHead = 0, cTail = 0;
// bool isFull = false;

// void pushCirc(float val) {
//     if (isFull) {
//         cout << "Переполнение! cTail=" << cTail << endl;
//         return;
//     }
//     circQueue[cTail] = val;
//     cTail = (cTail + 1) % SIZE;
//     if (cTail == cHead) isFull = true;
//     cout << "Circ Push: " << val << " | cTail -> " << cTail << endl;
// }
// float popCirc() {
//     if (!isFull && cHead == cTail) {
//         cout << "Циклическая очередь пуста!" << endl;
//         return -1;
//     }
//     float val = circQueue[cHead];
//     cHead = (cHead + 1) % SIZE;
//     isFull = false; // После извлечения место точно появилось
//     cout << "Circ Pop: " << val << " | cHead -> " << cHead << endl;
//     return val;
// }


// // 3. Стек на массиве
// float stackArr[SIZE];
// int top = -1;

// void pushStack(float val) {
//     if (top == SIZE - 1) {
//         cout << "Стек полон! top=" << top << endl;
//         return;
//     }
//     stackArr[++top] = val;
//     cout << "Stack Push: " << val << " | top -> " << top << endl;
// }
// float popStack() {
//     if (top == -1) {
//         cout << "Стек пуст!" << endl;
//         return -1;
//     }
//     float val = stackArr[top--];
//     cout << "Stack Pop: " << val << " | top -> " << top << endl;
//     return val;
// }

// // 4. Стек на списке
// Node* stackTop = nullptr;

// void pushList(float val) {
//     Node* newNode = new Node;
//     newNode->data = val;
//     newNode->next = stackTop;
//     stackTop = newNode;
//     cout << "List Push: " << val << " | Address -> " << stackTop << endl;
// }

// void popList() {
//     if (!stackTop) return;
//     Node* temp = stackTop;
//     stackTop = stackTop->next;
//     delete temp;
//     cout << "List Pop. New Top Address -> " << stackTop << endl;
// }

// int main() {
//     setlocale(LC_ALL, "Russian");

//     cout << "--- 1. Простая очередь (Линейная) ---" << endl;
//     for (int i = 0; i < 6; i++) pushSimple(1.1f * i); // Пытаемся засунуть 6 в массив размера 5

//     cout << "\n--- 2. Циклическая очередь ---" << endl;
//     for (int i = 0; i < 6; i++) pushCirc(2.2f * i);

//     cout << "\n--- 3. Стек на массиве ---" << endl;
//     for (int i = 0; i < 6; i++) pushStack(3.3f * i);

//     cout << "\n--- 4. Стек на списке (динамический) ---" << endl;
//     pushList(10.5f);
//     pushList(20.5f);
//     popList();
//     popCirc();
//     popStack();



//     return 0;
// }
