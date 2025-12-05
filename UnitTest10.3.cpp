#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest103
{
	TEST_CLASS(UnitTest103)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <string>
#include "Note.h"
            using namespace std;

            int main()
            {
                int N;
                cout << "Enter number of records: ";
                cin >> N;

                Note* p = new Note[N];

                int menuItem;
                string phone;
                int id;

                do
                {
                    cout << "\nMenu:\n";
                    cout << " [1] Enter data\n";
                    cout << " [2] Print all records\n";
                    cout << " [3] Sort by birthday\n";
                    cout << " [4] Search by phone number\n";
                    cout << " [0] Exit\n";
                    cout << "Choose option: ";
                    cin >> menuItem;

                    switch (menuItem)
                    {
                    case 1:
                        Create(p, N);
                        break;

                    case 2:
                        Print(p, N);
                        break;

                    case 3:
                        Sort(p, N);
                        cout << "Records sorted.\n";
                        break;

                    case 4:
                        cout << "Enter phone number to search: ";
                        cin >> phone;

                        id = SearchByPhone(p, N, phone);

                        if (id >= 0)
                        {
                            cout << "\nFound record:\n";
                            cout << "Last name: " << p[id].last_name << endl;
                            cout << "First name: " << p[id].first_name << endl;
                            cout << "Phone: " << p[id].phone << endl;
                            cout << "Birthday: "
                                << p[id].birthday[0] << "."
                                << p[id].birthday[1] << "."
                                << p[id].birthday[2] << endl;
                        }
                        else
                            cout << "No record with this phone number.\n";

                        break;
                    }
                } while (menuItem != 0);

                delete[] p;
                return 0;
            }
		}
	};
}
