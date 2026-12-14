#include"head.h"
CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    lanchYear = 0;
    fuleCapacity = 0.0;
}
CMissionMangalyaan::CMissionMangalyaan(int id, string name, int year, float capacity)
{
    missionId = id;
    missionName = name;
    lanchYear = year;
    fuleCapacity = capacity;
}
CMissionMangalyaan::CMissionMangalyaan(CMissionMangalyaan mission)
{
    missionId = mission.missionId;
    missionName = mission.missionName;
    lanchYear = mission.lanchYear;
    fuleCapacity = mission.fuleCapacity;
}
CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    lanchYear = 0;
    fuleCapacity = 0.0;
}
void CMissionMangalyaan::getMissionDetails()
{
    cout << "Enter Mission Id: ";
    cin >> missionId;
    cout << "Enter Mission Name: ";
    cin >> missionName;
    cout << "Enter Launch Year: ";
    cin >> lanchYear;
    cout << "Enter Fuel Capacity: ";
    cin >> fuleCapacity;
}
void CMissionMangalyaan::displayMissionDetails()
{
    cout<<missionId<<"\t"<<missionName<<"\t"<<lanchYear<<"\t"<<fuleCapacity;
}
CListADT::CListADT(int c)
{
    size = 0;
    capacity = capacity;
    arr = new CMissionMangalyaan[capacity];
}
CListADT::~CListADT()
{
    capacity = 0;
    delete[] arr;
    size = 0;
}
bool CListADT::isFull()
{
    return (size == capacity);
}
bool CListADT::isEmpty()
{
    return (size == 0);
}
int CListADT::insertAtFirst(CMissionMangalyaan mission)
{
    if (isFull())
    {
        return -1;
    }
    else if (size == 0)
    {
        arr[0] = mission;
        size++;
        return 2;
    }
    else
    {
        for (int i = size; i > 0; i--)
        {
            arr[i] = arr[i - 1];
        }
        arr[0] = mission;
        size++;
        return 1;
    }
}
int CListADT::insertAtLast(CMissionMangalyaan mission)
{
    if (isFull())
    {
        return -1;
    }
    else
    {
        arr[size] = mission;
        size++;
        return 1;
    }
}
int CListADT::insertAtPosition(CMissionMangalyaan mission, int position)
{
    if (isFull())
    {
        return -1;
    }
    else if (position < 0 || position > size+1)
    {
        return -2;
    }
    else
    {
        for (int i = size; i > position-1; i--)
        {
            arr[i] = arr[i - 1];
        }
        arr[position-1] = mission;
        size++;
        return 1;
    }
}
int CListADT::insertAtMiddle(CMissionMangalyaan mission)
{
    if (isFull())
    {
        return -1;
    }
    else
    {
        int position = (size / 2 )+1;
        for (int i = size; i > position; i--)
        {
            arr[i] = arr[i - 1];
        }
        arr[position] = mission;
        size++;
        return 1;
    }
}
int CListADT::deleteAtFirst()
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        for (int i = 0; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        size--;
        return 1;
    }
}
int CListADT::deleteAtLast()
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        size--;
        return 1;
    }
}
int CListADT::deleteAtPosition(int position)
{
    if (isEmpty())
    {
        return -1;
    }
    else if (position < 0 || position >= size)
    {
        return -2;
    }
    else
    {
        for (int i = position; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        size--;
        return 1;
    }
}
int CListADT::deleteAtMiddle()
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        int position = (size / 2 )+1;
        for (int i = position; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        size--;
        return 1;
    }
}
int CListADT::deleteByElement(int missionId)
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        int position = searchByElement(missionId);
        if (position == -1)
        {
            return -2;
        }
        else
        {
            for (int i = position; i < size - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            size--;
            return 1;
        }
    }
}
int CListADT::searchByElement(int missionId)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i].missionId == missionId)
        {
            return i;
        }
    }
    return -1;
}
int CListADT::searchByIndex(int index)
{
    if (index < 0 || index >= size)
    {
        return -1;
    }
    else
    {
        return index;
    }
}
int CListADT::insertBeforeElement(CMissionMangalyaan mission, int missionId)
{
    if (isFull())
    {
        return -1;
    }
    else
    {
        int position = searchByElement(missionId);
        if (position == -1)
        {
            return -2;
        }
        else
        {
            for (int i = size; i > position; i--)
            {
                arr[i] = arr[i - 1];
            }
            arr[position] = mission;
            size++;
            return 1;
        }
    }
}
int CListADT::deleteAfterElement(int missionId)
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        int position = searchByElement(missionId);
        if (position == -1 || position == size - 1)
        {
            return -2;
        }
        else
        {
            for (int i = position + 1; i < size - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            size--;
            return 1;
        }
    }
}
void CListADT::display()
{
	if(isEmpty())
		cout << "List is Empty";
	else{
		cout<<"-------------------------------------------------------";
		cout<<"\nLaptop ID\tBrand\t\tPrice\tScreensize\n";
        for (int i = 0; i < size; i++)
        {
            cout << arr[i].missionId << "\t\t" << arr[i].missionName << "\t\t" << arr[i].lanchYear << "\t" << arr[i].fuleCapacity << endl;
        }
		cout<<"-------------------------------------------------------";
	}
}
void CListADT::displayReverse()
{

	if(isEmpty())
		cout << "List is Empty";
	else{
		cout<<"-------------------------------------------------------";
		cout<<"\nLaptop ID\tBrand\t\tPrice\tScreensize\n";
        for (int i = size - 1; i >= 0; i--)
        {
            cout << arr[i].missionId << "\t\t" << arr[i].missionName << "\t\t" << arr[i].lanchYear << "\t" << arr[i].fuleCapacity << endl;
        }
		cout<<"-------------------------------------------------------";
	}
}
