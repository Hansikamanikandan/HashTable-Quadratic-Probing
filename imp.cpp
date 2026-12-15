#include "head.h"
CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = -999;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

CMissionMangalyaan::CMissionMangalyaan(int id, string name, int year, float fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}

CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

void CMissionMangalyaan::get()
{
    cout << "Enter Mission ID : ";
    cin >> missionId;

    cout << "Enter Mission Name : ";
    cin >> missionName;

    cout << "Enter Launch Year : ";
    cin >> launchYear;

    cout << "Enter Fuel Capacity : ";
    cin >> fuelCapacity;
}

void CMissionMangalyaan::display()
{
    cout << missionId << "\t\t" << missionName << "\t"
         << launchYear << "\t" << fuelCapacity;
}

int CMissionMangalyaan::getMissionId()
{
    return missionId;
}



CQuadraticProbing::CQuadraticProbing(int size)
{
    tablesize = size;
    count = 0;

    arr = new CMissionMangalyaan[tablesize];
    status = new int[tablesize];

    for (int i = 0; i < tablesize; i++)
    {
        status[i] = 0;
    }
}

CQuadraticProbing::~CQuadraticProbing()
{
    delete[] arr;
    delete[] status;
    tablesize = 0;
    count = 0;
}

int CQuadraticProbing::Hashfunction(int key, int i)
{
    int base = (key % tablesize)% tablesize;   
    return (base + i * i) % tablesize;
}

bool CQuadraticProbing::IsEmpty()
{
    return (count == 0);
}

bool CQuadraticProbing::IsFull()
{
    return (count == tablesize);
}

int CQuadraticProbing::insert(CMissionMangalyaan mission)
{
    if (IsFull())
    {
        return -1;
    }

    if (search(mission.missionId) != -1)
    {
        return -2;
    }

    for (int i = 0; i < tablesize; i++)
    {
        int index = Hashfunction(mission.missionId, i);

        if (status[index] != 1)          
        {
            arr[index] = mission;
            status[index] = 1;
            count++;
            return 1;
        }
    }

    return -3;
}

int CQuadraticProbing::search(int missionId)
{
    for (int i = 0; i < tablesize; i++)
    {
        int index = Hashfunction(missionId, i);

        if (status[index] == 0)          
        {
            return -1;
        }

        if (status[index] == 1 && arr[index].missionId == missionId)
        {
            return index;
        }
       
    }

    return -1;
}

int CQuadraticProbing::deleteElt(int missionId)
{
    int index = search(missionId);

    if (index == -1)
    {
        return -1;
    }

    arr[index] = CMissionMangalyaan();
    status[index] = 2;                   
    count--;

    return 1;
}

void CQuadraticProbing::display()
{
    for (int i = 0; i < tablesize; i++)
    {
        cout<<"\n-------------------------------------------------------------------------\n";
        cout <<"\nmissionid\tmissionName\tlaunchyear\tfuelcapacity\n";
        cout<<"\n--------------------------------------------------------------------------\n";
        if(status[i]==1){
            arr[i].display();
            cout << endl;
        }
    }
}