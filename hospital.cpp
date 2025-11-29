#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Patient {
protected:
    int id;
    string name;
    string disease;

public:
    Patient(int id, string name, string disease) {
        this->id = id;
        this->name = name;
        this->disease = disease;
    }

    virtual void show() const = 0;
    virtual float bill(int days = 0) const = 0;

    int getId() const { return id; }
    string getName() const { return name; }
    string getDisease() const { return disease; }
};

class InPatient : public Patient {
    int room_no;
    float daily_charge;

public:
    InPatient(int id, string name, string disease, int room_no, float daily_charge)
        : Patient(id, name, disease) {
        this->room_no = room_no;
        this->daily_charge = daily_charge;
    }

    void show() const override {
        cout << "In-Patient ID: " << id << "\nName: " << name << "\nDisease: " << disease
             << "\nRoom No: " << room_no << "\nDaily Charge: " << daily_charge << endl;
    }

    float bill(int days) const override {
        if (days <= 0) throw invalid_argument("Invalid number of days");
        return daily_charge * days;
    }
};

class OutPatient : public Patient {
    float consultation_fee;

public:
    OutPatient(int id, string name, string disease, float consultation_fee)
        : Patient(id, name, disease) {
        this->consultation_fee = consultation_fee;
    }

    void show() const override {
        cout << "Out-Patient ID: " << id << "\nName: " << name << "\nDisease: " << disease
             << "\nConsultation Fee: " << consultation_fee << endl;
    }

    float bill(int = 0) const override {
        return consultation_fee;
    }
};

int main() {
    try {
        Patient* p1 = new InPatient(101, "Manas", "Fever", 203, 1500);
        Patient* p2 = new OutPatient(102, "Riya", "Cold", 300);

        p1->show();
        cout << "Total Bill (5 days): " << p1->bill(5) << "\n" << endl;

        p2->show();
        cout << "Total Bill: " << p2->bill() << endl;

        delete p1;
        delete p2;
    } catch (exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

