#include<iostream>
#include<string>
using namespace std;

class Employe {
    private:
    int matricule;
    string nom;
    double salaire;

    public:
    Employe():matricule{0}, nom{"med"}, salaire{0}{}
    Employe(int m, string n, double s): matricule(m), nom(n), salaire(s){}

    double getSalaire() const{
        return salaire;
    }

    void augmenterSalaire(double pourcentage){
        salaire = salaire + salaire * pourcentage / 100;
    }

    void afficher(){
        cout << "matricule de employee est : " << matricule << endl;
        cout << "nom de employee est : " << nom << endl;
        cout << "salaire de employee est : " << salaire << endl;
    }

    double calculerSalaireAnnuel(){
        return salaire * 12;
    }
};

class Projet {
    private:
    int code;
    string nom;
    double budget;
    Employe& chefProjet;

    public:
    Projet(int c, string n, double b, Employe& ch): code(c), nom(n), budget(b), chefProjet(ch){}

    void setBudget(double budget){
        this->budget = budget;
    }

    Employe& getChefProjet(){
        return chefProjet;
    }

    void afficher(){
        cout << "le code de projet est :" << code << endl;
        cout << "le nom de projet est :" << nom << endl;
        cout << "le budget de projet est :" << budget << endl;
        cout << "le salaire mensuel de son chef est :" << chefProjet.getSalaire() << endl;
    }

    double calculerBudgetRestant(double depenses){
        return budget - depenses;
    }

    bool estBudgetSuffisant(double depenses){
        return calculerBudgetRestant(depenses) >= 0;
    }

    void afficherSalaireChef(){
        cout << "le salaire annuel de chef est :" << chefProjet.calculerSalaireAnnuel() << endl;
    }
};

class Departement {
    private:
    int code;
    string nom;
    Projet projetPrincipal;

    public:
    Departement(int c, string n, const Projet& p)
    : code(c), nom(n), projetPrincipal(p){}
    Departement(const Departement& autre):code(autre.code), nom(autre.nom), projetPrincipal(autre.projetPrincipal){}

    ~Departement(){
        cout << "departement detruit" << endl;
    }

    void afficher(){
        cout << "le code de departement est :" << code << endl;
        cout << "le nom de departement est :" << nom << endl;
        cout << "Les informations du projet principal :" << endl;
        projetPrincipal.afficher();
    }

    bool verifierBudget(double depenses){
        return projetPrincipal.estBudgetSuffisant(depenses);
    }

    void augmenterSalaireChef(double pourcentage){
        projetPrincipal.getChefProjet().augmenterSalaire(pourcentage);
    }

    double calculerCoutAnnuelChef(){
        return projetPrincipal.getChefProjet().calculerSalaireAnnuel();
    }
};

int main() {
    Employe employe1(1, "amine", 9000);
    Employe* employe2 = new Employe(2, "Sara", 7500);

    Employe employes[3] = {
        Employe(3, "Youssef", 8000),
        Employe(4, "Salma", 8500),
        Employe(5, "Omar", 7000)
    };

    cout << "info de employee 1 est :" << endl;
    employe1.afficher();
    cout << "///////////" << endl;

    cout << "info de employee 2 est :" << endl;
    employe2->afficher();
    cout << "///////////" << endl;

    for (int i = 0; i < 3; i++)
    {
        employes[i].afficher();
    }

    delete employe2;
    cout << "///////////" << endl;

    Projet projet(100, "Application ERP", 100000, employe1);
    projet.afficher();
    cout << endl;
    projet.afficherSalaireChef();

    cout << "/////////////" << endl;

    Departement departement(10, "Informatique", projet);
    departement.afficher();
    cout << endl;

    if (departement.verifierBudget(80000)) {
        cout << "Budget suffisant" << endl;
    } else {
        cout << "Budget insuffisant" << endl;
    }

    cout << endl;
    departement.augmenterSalaireChef(10);
    cout << endl;

    cout << "Nouveau salaire annuel : "
         << departement.calculerCoutAnnuelChef() << " DH" << endl;
}
