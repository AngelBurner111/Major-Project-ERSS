#include "Dispatcher.h"
#include "Incident.h"

int main()
{
    Dispatcher dispatcher("Central Dispatch");

    Incident fire(101, "Fire", 5);
    Incident medical(102, "Medical", 3);

    // Add incidents to dispatcher
    dispatcher.addIncident(&fire);
    dispatcher.addIncident(&medical);

    // Display all incidents
    dispatcher.viewIncidents();

    return 0;
}
