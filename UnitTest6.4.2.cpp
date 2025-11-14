#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest642
{
	TEST_CLASS(UnitTest642)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

            using namespace std;

            // Рекурсивне створення масиву
            void CreateRec(int* a, const int n, const int Low, const int High, int i)
            {
                a[i] = Low + rand() % (High - Low + 1);
                if (i < n - 1)
                    CreateRec(a, n, Low, High, i + 1);
            }

            // Рекурсивний друк у рядок
            void PrintLineRec(int* a, const int n, int i)
            {
                cout << setw(4) << a[i];
                if (i < n - 1)
                    PrintLineRec(a, n, i + 1);
                else
                    cout << endl;
            }

            // Рекурсивний друк у стовпчик
            void PrintColumnRec(int* a, const int n, int i)
            {
                cout << "a[" << setw(2) << i << "] = " << setw(4) << a[i] << endl;
                if (i < n - 1)
                    PrintColumnRec(a, n, i + 1);
                else
                    cout << endl;
            }

            // Рекурсивне сортування методом обміну
            void SortRec(int* a, const int n, int i, int j)
            {
                if (a[j] > a[j + 1])
                {
                    int tmp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = tmp;
                }

                if (j < n - i - 2)
                    SortRec(a, n, i, j + 1);
                else if (i < n - 2)
                    SortRec(a, n, i + 1, 0);
                else
                    return;
            }

            int main()
            {
                srand((unsigned)time(NULL));

                int n, aLow, aHigh;

                // Введення параметрів
                cout << "Enter array size n: ";
                cin >> n;
                cout << "Enter lower bound a: ";
                cin >> aLow;
                cout << "Enter upper bound b: ";
                cin >> aHigh;

                int* a = new int[n];

                CreateRec(a, n, aLow, aHigh, 0);

                cout << "\nOriginal array (line): ";
                PrintLineRec(a, n, 0);

                cout << "Original array (column):\n";
                PrintColumnRec(a, n, 0);

                SortRec(a, n, 0, 0);

                cout << "Sorted array (line): ";
                PrintLineRec(a, n, 0);

                cout << "Sorted array (column):\n";
                PrintColumnRec(a, n, 0);

                delete[] a;

                return 0;
            }
		}
	};
}
