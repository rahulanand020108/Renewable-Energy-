#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    string name[5] = {
        "Coal", "Petroleum", "Solar",
        "Wind", "Biomass"
    };

    double energy[5], total = 0;
    double renewable, nonRenewable;
    int maximum = 0;

    for(int i = 0; i < 5; i++)
    {
        cout << "Enter energy from "
             << name[i] << " (kWh): ";
        cin >> energy[i];

        if(energy[i] < 0)
        {
            cout << "Invalid energy value";
            return 1;
        }

        total += energy[i];

        if(energy[i] > energy[maximum])
            maximum = i;
    }

    if(total == 0)
    {
        cout << "Total energy must be positive";
        return 1;
    }

    renewable = energy[2] + energy[3] + energy[4];
    nonRenewable = energy[0] + energy[1];

    cout << fixed << setprecision(2);

    cout << "\nEnergy Contribution:\n";

    for(int i = 0; i < 5; i++)
    {
        double percentage = energy[i] / total * 100;

        cout << name[i] << ": "
             << percentage << "% ";

        for(int j = 0; j < percentage / 5; j++)
            cout << "*";

        cout << endl;
    }

    cout << "\nTotal Energy: " << total << " kWh";
    cout << "\nRenewable Energy: " << renewable;
    cout << "\nNon-renewable Energy: " << nonRenewable;
    cout << "\nMaximum Source: " << name[maximum];

    return 0;
}