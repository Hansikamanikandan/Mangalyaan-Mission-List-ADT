#include <iostream>
using namespace std;
class CListADT;
class CMissionMangalyaan
{
    private:
        int missionId;
        string missionName;
        int lanchYear;
        float fuleCapacity;
        friend class CListADT;
    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float capacity);
        CMissionMangalyaan(const CMissionMangalyaan &mission);
        ~CMissionMangalyaan();
        void getMissionDetails();
        void displayMissionDetails();
};
class CListADT
{
    private:
        int size;
        CMissionMangalyaan *arr;
        int capacity;
    public:
        CListADT();
        CListADT(int c);
        ~CListADT();
        bool isFull();
        bool isEmpty();
        int insertAtFirst(CMissionMangalyaan mission);
        int insertAtLast(CMissionMangalyaan mission);
        int insertAtPosition(CMissionMangalyaan mission, int position);
        int insertAtMiddle(CMissionMangalyaan mission);
        int deleteAtFirst();
        int deleteAtLast();
        int deleteAtPosition(int position);
        int deleteAtMiddle();
        int deleteByElement(int missionId);
        int searchByElement(int missionId);
        int searchByIndex(int index);
        int insertBeforeElement(CMissionMangalyaan mission, int missionId);
        int deleteAfterElement(int missionId);
        void display();
        void displayReverse();

};