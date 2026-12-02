#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    // 1D Array - Weekly Revenue Tracker
    double revenue[7];
    double totalRevenue = 0;
    double averageRevenue;

    cout << "===== HOTEL WEEKLY REVENUE TRACKER =====" << endl;

    // Enter revenue for each day of the week
    for (int i = 0; i < 7; i++)
    {
        cout << "Enter revenue for day " << i + 1 << ": ";
        cin >> revenue[i];

        totalRevenue = totalRevenue + revenue[i];
    }

    // Calculate average daily revenue
    averageRevenue = totalRevenue / 7;

    cout << "\nTotal weekly revenue: " << totalRevenue << endl;
    cout << "Average daily revenue: " << averageRevenue << endl;


    // 2D Array - Room Occupancy for One Branch
    int occupancy[5][10];
    int occupied = 0;
    int vacant = 0;

    cout << "\n===== ROOM OCCUPANCY (ONE BRANCH) =====" << endl;

    // Enter occupancy for each room
    // 1 means occupied, 0 means vacant
    for (int floor = 0; floor < 5; floor++)
    {
        cout << "\nFloor " << floor + 1 << endl;

        for (int room = 0; room < 10; room++)
        {
            cout << "Room " << room + 1 << " (1=Occupied, 0=Vacant): ";
            cin >> occupancy[floor][room];

            // Count occupied and vacant rooms
            if (occupancy[floor][room] == 1)
            {
                occupied++;
            }
            else
            {
                vacant++;
            }
        }
    }

    // Display room occupancy for each floor
    cout << "\n===== OCCUPANCY SUMMARY BY FLOOR =====" << endl;

    for (int floor = 0; floor < 5; floor++)
    {
        int floorOccupied = 0;
        int floorVacant = 0;

        for (int room = 0; room < 10; room++)
        {
            if (occupancy[floor][room] == 1)
            {
                floorOccupied++;
            }
            else
            {
                floorVacant++;
            }
        }

        cout << "Floor " << floor + 1
             << ": Occupied = " << floorOccupied
             << ", Vacant = " << floorVacant << endl;
    }

    cout << "\nTotal occupied rooms: " << occupied << endl;
    cout << "Total vacant rooms: " << vacant << endl;


    // 3D Array - Room Occupancy for Multiple Branches
    int chain[3][5][10];
    int totalChainOccupied = 0;

    cout << "\n===== MULTIPLE BRANCHES OCCUPANCY =====" << endl;

    // Generate random occupancy values (0 or 1)
    srand(time(0));

    for (int branch = 0; branch < 3; branch++)
    {
        for (int floor = 0; floor < 5; floor++)
        {
            for (int room = 0; room < 10; room++)
            {
                // Randomly assign 0 or 1 to each room
                chain[branch][floor][room] = rand() % 2;

                // Count occupied rooms
                if (chain[branch][floor][room] == 1)
                {
                    totalChainOccupied++;
                }
            }
        }
    }

    // Display occupied rooms in each branch
    for (int branch = 0; branch < 3; branch++)
    {
        int branchOccupied = 0;

        for (int floor = 0; floor < 5; floor++)
        {
            for (int room = 0; room < 10; room++)
            {
                if (chain[branch][floor][room] == 1)
                {
                    branchOccupied++;
                }
            }
        }

        cout << "Branch " << branch + 1
             << " occupied rooms: " << branchOccupied << endl;
    }

    // Display total occupied rooms in all branches
    cout << "\nTotal occupied rooms across all branches: "
         << totalChainOccupied << endl;

    return 0;
}