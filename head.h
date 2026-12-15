#include<iostream>
#include<string>
using namespace std;

class CQuadraticProbing;

class CMissionMangalyaan
{
    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float fuel);
        ~CMissionMangalyaan();
        void get();
        void display();
        int getMissionId();

        friend class CQuadraticProbing;

    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;
};

class CQuadraticProbing
{
    private:
        CMissionMangalyaan *arr;
        int *status;           
        int tablesize;
        int count;
    public:
        CQuadraticProbing(int);
        ~CQuadraticProbing();
        int Hashfunction(int, int);
        bool IsEmpty();
        bool IsFull();
        int insert(CMissionMangalyaan);
        int search(int);
        int deleteElt(int);
        void display();
};