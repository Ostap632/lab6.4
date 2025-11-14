#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestlab641
{
	TEST_CLASS(UnitTestlab641)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

            using namespace std;

            // Створити динамічний масив і заповнити випадковими числами
            void Create(int*& a, const int n, const int Low, const int High)
            {
                a = new int[n]; // виділення пам'яті
                for (int i = 0; i < n; ++i)
                    a[i] = Low + rand() % (High - Low + 1);
            }

            // Друк у рядок
            void PrintLine(int* a, const int n)
            {
                for (int i = 0; i < n; ++i)
                    cout << setw(4) << a[i];
                cout << endl;
            }

            // Друк у стовпчик
            void PrintColumn(int* a, const int n)
            {
                for (int i = 0; i < n; ++i)
                    cout << "a[" << setw(2) << i << "] = " << setw(4) << a[i] << endl;
                cout << endl;
            }

            // Ітераційне сортування
            void BubbleSort(int* a, const int n)
            {
                for (int pass = 0; pass < n - 1; ++pass)
                {
                    bool swapped = false;
                    for (int j = 0; j < n - pass - 1; ++j)
                    {
                        if (a[j] > a[j + 1])
                        {
                            int tmp = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = tmp;
                            swapped = true;
                        }
                    }
                    if (!swapped)
                        break;  // масив уже відсортований
                }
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

                int* a = nullptr;

                Create(a, n, aLow, aHigh);

                cout << "\nOriginal array (line): ";
                PrintLine(a, n);

                cout << "Original array (column):\n";
                PrintColumn(a, n);

                BubbleSort(a, n);

                cout << "Sorted array (line): ";
                PrintLine(a, n);

                cout << "Sorted array (column):\n";
                PrintColumn(a, n);

                delete[] a;

                return 0;
            }

		}
	};
}
