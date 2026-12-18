#include "Incident.h"

// Constructor
Incident::Incident(int id, const std::string& type, int severity)
    : incidentID(id), type(type), severity(severity), resolved(false)
{
}

// Update the severity of an incident
void Incident::updateSeverity(int newSeverity)
{
    severity = newSeverity;
}

// Mark an incident as resolved
void Incident::markResolved()
{
    resolved = true;
}

// Return the incident's current status
std::string Incident::getStatus() const
{
    if (resolved)
    {
        return "Resolved";
    }

    return "Active";
}

// Return the incident ID
int Incident::getIncidentID() const
{
    return incidentID;
}