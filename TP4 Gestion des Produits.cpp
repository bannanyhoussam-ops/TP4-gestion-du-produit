#include <iostream>
#include <string>

using namespace std;

class Produit
{
private:
    int reference;
    string designation;
    float prix;
    int quantite;
    bool disponible;

public:

    
    Produit()
    {
        reference = 0;
        designation = "";
        prix = 0;
        quantite = 0;
        disponible = false;
    }

    Produit(int ref, string des, float p, int q)
    {
        reference = ref;
        designation = des;
        prix = p;
        quantite = q;
        disponible = (q > 0);
    }

    void afficher()
    {
        cout << "Reference : " << reference << endl;
        cout << "Designation : " << designation << endl;
        cout << "Prix : " << prix << endl;
        cout << "Quantite : " << quantite << endl;
        cout << "Disponible : ";

        if(disponible)
            cout << "Oui" << endl;
        else
            cout << "Non" << endl;
    }

    void modifierQuantite(int q)
    {
        quantite = q;
        disponible = (quantite > 0);
    }

    float valeurStock()
    {
        return prix * quantite;
    }

    bool estDisponible()
    {
        return disponible;
    }

    int getReference()
    {
        return reference;
    }
};

int main()
{
    Produit stock[100];
    int n = 0;
    int choix;

    do
    {
        cout << "\n------ MENU ------\n";
        cout << "1. Ajouter produit\n";
        cout << "2. Afficher produits\n";
        cout << "3. Rechercher produit\n";
        cout << "4. Modifier quantite\n";
        cout << "5. Valeur stock\n";
        cout << "6. Produits indisponibles\n";
        cout << "7. Quitter\n";

        cout << "Choix : ";
        cin >> choix;

        switch(choix)
        {
            case 1:
            {
                int ref, q;
                string des;
                float prix;

                cout << "Reference : ";
                cin >> ref;

                cout << "Designation : ";
                cin >> des;

                cout << "Prix : ";
                cin >> prix;

                cout << "Quantite : ";
                cin >> q;

                stock[n] = Produit(ref, des, prix, q);
                n++;

                cout << "Produit ajoute avec succès.\n";
                break;
            }

            case 2:
            {
                cout << "\n----- Liste des produits -----\n";

                for(int i=0; i<n; i++)
                {
                    stock[i].afficher();
                    cout << endl;
                }
                break;
            }

            case 3:
            {
                int ref;
                cout << "Entrer reference : ";
                cin >> ref;

                bool trouve = false;

                for(int i=0; i<n; i++)
                {
                    if(stock[i].getReference()==ref)
                    {
                        stock[i].afficher();
                        trouve = true;
                    }
                }

                if(!trouve)
                    cout << "Produit introuvable.\n";

                break;
            }

            case 4:
            {
                int ref, q;

                cout << "Reference : ";
                cin >> ref;

                cout << "Nouvelle quantite : ";
                cin >> q;

                for(int i=0; i<n; i++)
                {
                    if(stock[i].getReference()==ref)
                    {
                        stock[i].modifierQuantite(q);
                    }
                }

                break;
            }

            case 5:
            {
                float total = 0;

                for(int i=0; i<n; i++)
                {
                    total += stock[i].valeurStock();
                }

                cout << "Valeur totale du stock : "
                     << total << endl;

                break;
            }

            case 6:
            {
                cout << "\nProduits indisponibles :\n";

                for(int i=0; i<n; i++)
                {
                    if(!stock[i].estDisponible())
                    {
                        stock[i].afficher();
                    }
                }

                break;
            }

            case 7:
                cout << "Fin programme.\n";
                break;

            default:
                cout << "Choix invalide.\n";
        }

    } while(choix != 7);

    return 0;
}