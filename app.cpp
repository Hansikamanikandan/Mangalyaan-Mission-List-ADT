#include"head.h"
main()
{
    int c;
    cout << "Enter the capacity of the list: ";
    cin >> c;
    CListADT list(c);
    int choice;
    do
    {
        cout<<"1.is Full"<<endl;
        cout<<"2.is Empty"<<endl;
        cout << "3. Insert at first" << endl;
        cout << "4. Insert at last" << endl;
        cout << "5. Insert at position" << endl;
        cout << "6. Insert at middle" << endl;
        cout << "7. Delete at first" << endl;
        cout << "8. Delete at last" << endl;
        cout << "9. Delete at position" << endl;
        cout << "10. Delete at middle" << endl;
        cout << "11. Delete by element" << endl;
        cout << "12. Search by element" << endl;
        cout << "13. Search by index" << endl;
        cout << "14. Insert after element" << endl;
        cout << "15. Delete after element" << endl;
        cout << "16. Display" << endl;
        cout << "17. Display reverse" << endl;
        cout << "18. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        int id, year, pos;
        string name;
        float fuel;
        switch (choice)
        {
        case 1:
                if (list.isFull())
                {
                    cout << "List is full" << endl;
                }
                else
                {
                    cout << "List is not full" << endl;
                }
                break;
            case 2:
                if (list.isEmpty())
                {
                    cout << "List is empty" << endl;
                }
                else
                {
                    cout << "List is not empty" << endl;
                }
                break;
            case 3:
            {
                cout << "Enter Mission ID, Name, Launch Year, Fuel% : ";
                cin >> id >> name >> year >> fuel;
                int r=list.insertAtFirst(CMissionMangalyaan(id, name, year, fuel));
                if (r == -1)
                {
                    cout << "List is full" << endl;
                }
                else if(r == 2)
                {
                    cout << "Mission inserted at first as the first element" << endl;
                }   
                else
                {
                    cout << "Mission inserted at first BY STEP DOWN OPERATION" << endl;
                }
                break;
            }
            case 4:
            {
                cout << "Enter Mission ID, Name, Launch Year, Fuel% : ";
                cin >> id >> name >> year >> fuel;
                int r=list.insertAtLast(CMissionMangalyaan(id, name, year, fuel));
                if (r == -1)
                {
                    cout << "List is full" << endl;
                }
                else
                {
                    cout << "Mission inserted at last" << endl;
                }
                break;
            }
            case 5:
            {
                cout << "Enter Mission ID, Name, Launch Year, Fuel% : ";
                cin >> id >> name >> year >> fuel;
                cout << "Enter position: ";
                cin >> pos;
                int r=list.insertAtPosition(CMissionMangalyaan(id, name, year, fuel), pos);
                if (r == -1)
                {
                    cout << "List is full" << endl;
                }
                else if (r == -2)
                {
                    cout << "Invalid position" << endl;
                }
                else
                {
                    cout << "Mission inserted at position " << pos << endl;
                }
                break;
            }
            case 6:
            {
                cout << "Enter Mission ID, Name, Launch Year, Fuel% : ";
                cin >> id >> name >> year >> fuel;
                int r=list.insertAtMiddle(CMissionMangalyaan(id, name, year, fuel));
                if (r == -1)
                {
                    cout << "List is full" << endl;
                }
                else
                {
                    cout << "Mission inserted at middle" << endl;
                }
                break;
            }
            case 7:
            {
                int r=list.deleteAtFirst();
                if (r == -1)
                {
                    cout << "List is empty" << endl;
                }
                else
                {
                    cout << "Mission deleted at first" << endl;
                }
                break;
            }
            case 8:
            {
                int r=list.deleteAtLast();
                if (r == -1)
                {
                    cout << "List is empty" << endl;
                }
                else
                {
                    cout << "Mission deleted at last" << endl;
                }
                break;
            }
            case 9:
            {
                cout << "Enter position: ";
                cin >> pos;
                int r=list.deleteAtPosition(pos);
                if (r == -1)
                {
                    cout << "List is empty" << endl;
                }
                else if (r == -2)
                {
                    cout << "Invalid position" << endl;
                }
                else
                {
                    cout << "Mission deleted at position " << pos << endl;
                }
                break;
            }
            case 10:
            {
                int r=list.deleteAtMiddle();
                if (r == -1)
                {
                    cout << "List is empty" << endl;
                }
                else
                {
                    cout << "Mission deleted at middle" << endl;
                }
                break;
            }
            case 11:
            {
                cout << "Enter Mission ID: ";
                cin >> id;
                int r=list.deleteByElement(id);
                if (r == -1)
                {
                    cout << "List is empty" << endl;
                }
                else if (r == -2)
                {
                    cout << "Mission not found" << endl;
                }
                else
                {
                    cout << "Mission deleted with ID " << id << endl;
                }
                break;
            }
            case 12:
            {
                cout << "Enter Mission ID: ";
                cin >> id;
                int r=list.searchByElement(id);
                if (r == -1)
                {
                    cout << "Mission not found" << endl;
                }
                else
                {
                    cout << "Mission found at position " << r << endl;
                }
                break;
            }
            case 13:
            {
                cout << "Enter index: ";
                cin >> pos;
                int r=list.searchByIndex(pos);
                if (r == -1)
                {
                    cout << "Invalid index" << endl;
                }
                else
                {
                    cout << "Mission found at index " << pos << endl;
                    list.display();
                }
                break;
            }
            case 14:
            {
                cout << "Enter Mission ID, Name, Launch Year, Fuel% : ";
                cin >> id >> name >> year >> fuel;
                cout << "Enter Mission ID to insert after: ";
                cin >> pos;
                int r=list.insertBeforeElement(CMissionMangalyaan(id, name, year, fuel), pos);
                if (r == -1)
                {
                    cout << "List is full" << endl;
                }
                else if (r == -2)
                {
                    cout << "Mission not found" << endl;
                }
                else
                {
                    cout << "Mission inserted after ID " << pos << endl;
                }
                break;
            }
            case 15:
            {
                cout << "Enter Mission ID to delete after: ";
                cin >> pos;
                int r=list.deleteAfterElement(pos);
                if (r == -1)
                {
                    cout << "List is empty" << endl;
                }
                else if (r == -2)
                {
                    cout << "Mission not found or no mission after it" << endl;
                }
                else
                {
                    cout << "Mission deleted after ID " << pos << endl;
                }
                break;
            }
            case 16:
            {
                list.display();
                break;
            }
            case 17:
            {
                list.displayReverse();
                break;
            }
            case 18:
            {
                cout << "Exiting..." << endl;
                break;
            }
            default:
            {
                cout << "Invalid choice" << endl;
                break;
            }
        }
}while(choice>=1&&choice<18);
}