// ******************************************************************************************
// * Beispielprogramm für die Verwendung von Konstruktoren und Destruktoren unter C++
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 5 Wartezimmer
// * Datum: 02.12.2026
// *
// * Beschreibung:
// * Es wird ein Wartezimmer simuliert, in dem Patienten mit Name und Versicherungsnummer 
// * in eine Queue eingereiht werden.
// * Diese Patienten werden dann aufgerufen und aus der Queue entfernt. Das Wartezimmer 
// * hat eine begrenzte Kapazität, die beim Erstellen der Queue festgelegt wird.
// *
// ******************************************************************************************



using namespace std;

#include <iostream>
#pragma once

class Sensor 
{
	private: 
		int sensor_id;
		string sensor_name;

	protected:
		void set_Sensor_ID(int id);
		void set_Sensor_Name(string name);

	public: 
		Sensor();

		int get_Sensor_ID(int id);
		string get_Sensor_Name(string name);

		virtual void sensorwert_setzen() = 0;
		virtual void sensorwert_ausgeben() = 0;
};
