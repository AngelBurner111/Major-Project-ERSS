
#include "Dispatcher.h"
#include "Incident.h"
#include <iostream>

Dispatcher::Dispatcher(const std::string& name)
    : name(name)
{
}

void Dispatcher::addIncident(Incident* incident)
{
    // Store the incident in activeIncidents
    activeIncidents.push_back(incident);
}

void Dispatcher::viewIncidents() const
{
    // Loop through activeIncidents and display information
    for (const auto& incident : activeIncidents)
    {
        std::cout << "Incident ID: "
                  << incident->getIncidentID() << std::endl;

        std::cout << "Status: "
                  << incident->getStatus() << std::endl;

        std::cout << "--------------------" << std::endl;
    }
}

void Dispatcher::assignUnit(Incident* incident,
                            ResponseUnit* unit)
{
    // Leave empty for now.
}

void Dispatcher::closeIncident(int incidentID)
{
    // Leave empty for now.
}
