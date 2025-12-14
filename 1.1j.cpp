#include <cstdio>  
#include <cmath>   
#include <locale.h>


int processArray(int arr[], int output[], int n, int b1, int q) {
    int cnt = 0;  // счетчик трехзначных чисел

    // Заполняем массив геометрической прогрессией
    for (int i = 0; i < n; i++) {
        arr[i] = b1 * (int)pow(q, i);

        // Проверяем, является ли число трехзначным
        if (arr[i] >= 100 && arr[i] <= 999) {
            cnt++;
        }
    }

    // Формируем выходной массив (без элементов, которые делятся на 3 с остатком 1)
    int outputIndex = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 3 != 1) {  // если остаток от деления на 3 НЕ равен 1
            output[outputIndex] = arr[i];
            outputIndex++;
        }
    }

    // Заполняем оставшиеся элементы нулями (если нужно)
    for (int i = outputIndex; i < n; i++) {
        output[i] = 0;
    }

    return cnt;
}

int main() {
    setlocale(LC_ALL, "Russian");
    const int n = 10;  // размер массива

    // Объявление массивов (статически)
    int arr[n] = { 0 };      // исходный массив, инициализированный нулями
    int output[n] = { 0 };   // выходной массив

    int b1, q;  // начальный элемент и шаг прогрессии
    int cnt;    // количество трехзначных элементов

    printf(" ОБРАБОТКА ОДНОМЕРНОГО МАССИВА \n");
    printf(" Геометрическая прогрессия \n\n");

    // Ввод данных с клавиатуры
    printf("Введите начальный элемент прогрессии (b1): ");
    scanf_s("%d", &b1);
    


    printf("Введите шаг прогрессии (q): ");
    scanf_s("%d", &q);

    printf("\n");

    // Обработка массива
    cnt = processArray(arr, output, n, b1, q);

    // Вывод исходного массива
    printf("Исходный массив (геометрическая прогрессия):\n");
    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(" ");
    }
    printf(" ]\n\n");

    // Вывод выходного массива (без элементов, делящихся на 3 с остатком 1)
    printf("Выходной массив (без элементов %%3 == 1):\n");
    printf("[ ");

    // Считаем, сколько ненулевых элементов в выходном массиве
    int nonZeroCount = 0;
    for (int i = 0; i < n; i++) {
        if (output[i] != 0) {
            nonZeroCount++;
        }
    }

    // Выводим только ненулевые элементы
    for (int i = 0; i < n; i++) {
        if (output[i] != 0) {
            printf("%d", output[i]);
            if (--nonZeroCount > 0) printf(" ");
        }
    }
    printf(" ]\n\n");

    // Вывод количества трехзначных элементов
    printf("Количество трехзначных элементов: %d\n", cnt);

    // Демонстрация с тестовыми данными из условия
    printf("\n");
    printf(" ПРИМЕР ИЗ УСЛОВИЯ \n");
    printf("Вход: b1 = 2, q = 5\n");
    printf("Ожидаемый результат: [ 2 50 1250 31250 781250 ], cnt = 1\n");

    // Проверяем с данными из условия
    int testArr[n] = { 0 };
    int testOutput[n] = { 0 };
    int testCnt = processArray(testArr, testOutput, n, 2, 5);

    printf("\nПроверка:\n");
    printf("Исходный: [ ");
    for (int i = 0; i < n; i++) {
        printf("%d", testArr[i]);
        if (i < n - 1) printf(" ");
    }
    printf(" ]\n");

    printf("Выходной: [ ");
    int testNonZero = 0;
    for (int i = 0; i < n; i++) {
        if (testOutput[i] != 0) testNonZero++;
    }
    for (int i = 0; i < n; i++) {
        if (testOutput[i] != 0) {
            printf("%d", testOutput[i]);
            if (--testNonZero > 0) printf(" ");
        }
    }
    printf(" ]\n");

    printf("cnt = %d ", testCnt);
    if (testCnt == 1) {
        printf("(верно!)\n");
    }
    else {
        printf("(ожидалось 1)\n");
    }
    
    return 0;
}