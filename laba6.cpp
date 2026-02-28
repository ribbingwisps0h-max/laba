// /*
//  * Krasavtsev A A
//  * ZII-332
//  */
// #include <iostream>
// #include <ctime>
// #include <algorithm>

// using namespace std;

// // Сортировка выбором (Selection Sort)
// void selectionSort(float arr[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         int min_idx = i;
//         for (int j = i + 1; j < n; j++) {
//             if (arr[j] < arr[min_idx])
//                 min_idx = j;
//         }
//         // Меняем местами
//         float temp = arr[min_idx];
//         arr[min_idx] = arr[i];
//         arr[i] = temp;
//     }
// }



// // Быстрая сортировка (Quick Sort)
// void quickSort(float arr[], int left, int right) {
//     int i = left, j = right;
//     float pivot = arr[(left + right) / 2];

//     while (i <= j) {
//         while (arr[i] < pivot) i++;
//         while (arr[j] > pivot) j--;
//         if (i <= j) {
//             swap(arr[i], arr[j]);
//             i++;
//             j--;
//         }
//     }
//     if (left < j) quickSort(arr, left, j);
//     if (i < right) quickSort(arr, i, right);
// }

// void printArray(float arr[], int n) {
//     for (int i = 0; i < n; i++) cout << arr[i] << "  ";
//     cout << endl;
// }

// // Заполнение случайными числами
// void fillRandom(float arr[], int n) {
//     for (int i = 0; i < n; i++)
//         arr[i] = (float)(rand() % 1000) / 10.0f;
// }

// // Заполнение в обратном порядке
// void fillReverse(float arr[], int n) {
//     for (int i = 0; i < n; i++) arr[i] = (float)(n - i);
// }

// // Заполнение в правильном порядке
// void fillSorted(float arr[], int n) {
//     for (int i = 0; i < n; i++) arr[i] = (float)i;
// }

// int main() {
//     setlocale(LC_ALL, "Russian");
//     srand(time(0));

//     const int SIZE = 10;
//     float array[SIZE];

//     auto testSort = [&](string name, void (*sortFunc)(float[], int)) {
//         cout << "\n--- Тестирование: " << name << " ---" << endl;

//         // 1. Случайный порядок
//         fillRandom(array, SIZE);
//         cout << "Случайный: "; printArray(array, SIZE);
//         sortFunc(array, SIZE);
//         cout << "Результат: "; printArray(array, SIZE);

//         // 2. Обратный порядок
//         fillReverse(array, SIZE);
//         cout << "Обратный:  "; printArray(array, SIZE);
//         sortFunc(array, SIZE);
//         cout << "Результат: "; printArray(array, SIZE);

//         // 3. Уже отсортирован
//         fillSorted(array, SIZE);
//         cout << "Готовый:   "; printArray(array, SIZE);
//         sortFunc(array, SIZE);
//         cout << "Результат: "; printArray(array, SIZE);
//     };

//     auto quickSortWrapper = [](float arr[], int n) {
//         quickSort(arr, 0, n - 1);
//     };

//     testSort("СОРТИРОВКА ВЫБОРОМ", selectionSort);
//     testSort("БЫСТРАЯ СОРТИРОВКА", quickSortWrapper);

//     return 0;
// }
