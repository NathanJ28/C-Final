#include <iostream>
#include <string>
using namespace std;

void menu();
void addpet();
void listpets();
void searchpets();
void youngestpet();

class dog {
private: //changed to private
    string name;
    string breed;
    int age;
public:
    double price;
    string adopt;

    dog(string n, string o, int p, double q, string r)
    {
        name = n;
        breed = o;
        age = p;
        price = q;
        adopt = r;
    }

    string getName() {
        return name;
    }
    void setName(string n) {
        name = n;
    }
    string getBreed() {
        return breed;
    }
    void setBreed(string b) {
        breed = b;
    }

    int getAge() {
        return age;
    }
    void setAge(int a) {
        age = a;
    }

};

class cat {
private:  //changed to private
    string name;
    string breed;
    int age;
public:
    double price;
    string adopt;

    cat(string a, string b, int c, double d, string e)
    {
        name = a;
        breed = b;
        age = c;
        price = d;
        adopt = e;
    }

    string getName() {
        return name;
    }
    void setName(string n) {
        name = n;
    }
    string getBreed() {
        return breed;
    }
    void setBreed(string b) {
        breed = b;
    }

    int getAge() {
        return age;
    }
    void setAge(int a) {
        age = a;
    }
};

int main() {
    dog dog1("Bella", "Bull Terrier", 4, 1499.99, "Up for adoption");

    cout << "Name: " << dog1.getName() << endl;
    cout << "Breed: " << dog1.getBreed() << endl;
    cout << "Age: " << dog1.getAge() << endl;
    cout << "Price: $" << dog1.price << endl;
    cout << "Status: " << dog1.adopt << endl;


    dog dog2("Rocco", "German Shepherd", 2, 999.99, "Up for adoption");

    cout << "\nName: " << dog2.getName() << endl;
    cout << "Breed: " << dog2.getBreed() << endl;
    cout << "Age: " << dog2.getAge() << endl;
    cout << "Price: $" << dog2.price << endl;
    cout << "Status: " << dog2.adopt << endl;


    dog dog3("Jasper", "Golden Retriever", 6, 499.99, "Up for adoption");

    cout << "\nName: " << dog3.getName() << endl;
    cout << "Breed: " << dog3.getBreed() << endl;
    cout << "Age: " << dog3.getAge() << endl;
    cout << "Price: $" << dog3.price << endl;
    cout << "Status: " << dog3.adopt << endl;


    cat cat1("Luna", "British Shorthair", 8, 399.99, "Up for adoption");

    cout << "\nName: " << cat1.getName() << endl;
    cout << "Breed: " << cat1.getBreed() << endl;
    cout << "Age: " << cat1.getAge() << endl;
    cout << "Price: $" << cat1.price << endl;
    cout << "Status: " << cat1.adopt << endl;


    cat cat2("Milo", "Siamese", 8, 399.99, "Up for adoption");

    cout << "\nName: " << cat2.getName() << endl;
    cout << "Breed: " << cat2.getBreed() << endl;
    cout << "Age: " << cat2.getAge() << endl;
    cout << "Price: $" << cat2.price << endl;
    cout << "Status: " << cat2.adopt << endl;

    menu();
    addpet();
    listpets();
    searchpets();
    youngestpet();
}

void menu() {
    int choice;
    cout << "---Menu Choices---" << "\n";
    cout << "1.Add a pet" << "\n";
    cout << "2.List all pets" << "\n";
    cout << "3.Search by type of pet" << "\n";
    cout << "4.Show the youngest pet." << "\n";
    cout << "What would you like to do?" << endl;
    cin >> choice;

    if (choice == 1) {
        addpet();
    }
    if (choice == 2) {
        listpets();
    }
    if (choice == 3) {
        searchpets();
    }
    if (choice == 4) {
        youngestpet();
    }
    else {
        cout << "PLease enter a valid number." << endl;
    }

}

void addpet()
{
    string newpet;
    string name;
    string breed;
    int age;
    double price;
    string status;
    int n;

    cout << "Would you like to add a dog or cat?" << endl;
    cin >> newpet;

    if (newpet == "dog")
    {
        cout << "Name?" << endl;
        cin >> name;
        cout << "Breed?" << endl;
        cin >> breed;
        cout << "Age?" << endl;
        cin >> age;
        cout << "Price?" << endl;
        cin >> price;
        cout << "Status? (Up for adoption or not.)" << endl;
        cin >> status;

        dog d4(name, breed, age, price, status);
    }
    else {
        cout << "Name?" << endl;
        cin >> name;
        cout << "Breed?" << endl;
        cin >> breed;
        cout << "Age?" << endl;
        cin >> age;
        cout << "Price?" << endl;
        cin >> price;
        cout << "Status? (Up for adoption or not.)" << endl;
        cin >> status;

        cat c3(name, breed, age, price, status);
    }

}

void listpets() {
    string catname[2] = { "Milo", "Luna", };
    string cattype[2] = { "British Shorthair", "Siamese" };
    string catage[2] = { "8" , "8" };
    string catprice[2] = { "$399.99", "$399.99" };
    cout << "Cats:" << endl; //Prints out cats above all the cats
    for (int i = 0; i < 2; i++)
    {
        cout << "Name: " << catname[i] << endl << "Type: " << cattype[i] << endl << "Age: " << catage[i] << endl << "Price: " << catprice[i] << endl;
        // above line prints the name, type, age, and price of each of the cats in the array
    }
    string dogname[3] = { "Bella", "Rocco", "Jasper" };
    string dogtype[3] = { "Bull Terrier", "German Shepherd", "Golden Retriever" };
    int dogage[3] = { 4,2,6 };
    string dogprice[3] = { "$1499.99", "$999.99", "$499.99"};
    cout << "Dogs: " << endl; //prints out Dogs above all the dogs
    for (int i = 0; i < 3; i++) //for loop used to display everything inside of the array
    {
        cout << "Name: " << dogname[i] << endl << "Type: " << dogtype[i] << endl << "Age: " << dogage[i] << endl << "Price: " << dogprice[i] << endl;
        // above line prints the name, type, age, and price of each of the dogs in the array
    }
}

void searchpets() {

}

void youngestpet() {

}