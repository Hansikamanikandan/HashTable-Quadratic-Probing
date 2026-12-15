#include "head.h"
int main()
{
    int choice, res, size;

    cout << "\nEnter the size of the hash table: ";
    cin >> size;

    while (size <= 0)
    {
        cout << "\nInvalid size. Enter again: ";
        cin >> size;
    }

    CQuadraticProbing ht(size);

    do
    {
        cout << "\n\n\t---QUADRATIC PROBING OPERATIONS---";
        cout << "\n1. IsFull";
        cout << "\n2. IsEmpty";
        cout << "\n3. Insert";
        cout << "\n4. Search";
        cout << "\n5. Delete";
        cout << "\n6. Display";
        cout << "\n7. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                if (ht.IsFull())
                    cout << "\nHash Table is Full...\n";
                else
                    cout << "\nHash Table is not Full...\n";
                break;

            case 2:
                if (ht.IsEmpty())
                    cout << "\nHash Table is Empty...\n";
                else
                    cout << "\nHash Table is not Empty...\n";
                break;

            case 3:
            {
                CMissionMangalyaan mission;

                mission.get();

                res = ht.insert(mission);

                if (res == 1)
                    cout << "\nMission inserted successfully..\n";
                else if (res == -1)
                    cout << "\nHash Table is Full...\n";
                else if (res == -2)
                    cout << "\nMission ID already exists...\n";
                else if (res == -3)
                    cout << "\nNo free slot found by quadratic probing (try a prime table size)...\n";

                break;
            }

            case 4:
            {
                int id;

                cout << "\nEnter Mission ID to search: ";
                cin >> id;

                res = ht.search(id);

                if (res == -1)
                    cout << "\nMission not found...\n";
                else
                    cout << "\nMission found at index: " << res << "\n";

                break;
            }

            case 5:
            {
                int id;

                cout << "\nEnter Mission ID to delete: ";
                cin >> id;

                res = ht.deleteElt(id);

                if (res == 1)
                    cout << "\nMission deleted successfully..\n";
                else if (res == -1)
                    cout << "\nMission not found...\n";

                break;
            }

            case 6:
            {
                   ht.display();
                   break;
            }

            case 7:
                cout << "\nExiting the program...\n";
                break;

            default:
                cout << "\nInvalid choice..\n";
        }

    } while (choice != 7);

    return 0;
}