#include <iostream>
#include <thread> // for sleep
#include <chrono> // for duration
using namespace std;

// Function to simulate traffic light changes
void trafficLightSimulation()
{
    while (true)
    {
        cout << "Traffic Light: GREEN" << endl;
        this_thread::sleep_for(chrono::seconds(5)); // Green for 5 seconds

        cout << "Traffic Light: YELLOW" << endl;
        this_thread::sleep_for(chrono::seconds(2)); // Yellow for 2 seconds

        cout << "Traffic Light: RED" << endl;
        this_thread::sleep_for(chrono::seconds(5)); // Red for 5 seconds
    }
}
int main()
{
    cout << "Starting Traffic Light Simulation..." << endl;
    trafficLightSimulation();
    return 0;
}
