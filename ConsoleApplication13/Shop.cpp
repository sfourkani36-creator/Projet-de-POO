#include "Shop.h"

Shop::Shop(Product ***p,Client &r, Cart & q) :C(r),e(q)
{
    P = new Product * *[5];
    P = p;
}

void Shop::display() const
{
    cout << "=========Voici list de nos produits========"<<endl;

    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
        {
            cout << "--------id du produit: id= " << i << "|" << j << "--------" << endl;
            this->P[i][j]->infoInterface();
        }
	cout << "==========================================" << endl;
}

void Shop::displayCategory(int i) const
{
    cout << "========= List des produit filtre =========="<<endl;
    for (int j = 0; j < 5; j++)
    {
        cout << "---------id du produit: id= " << i << "|" << j << "-----------" << endl;
        this->P[i][j]->infoInterface();
    }

}

void Shop::Detailldisplay(int i_index, int j_index) const
{
    cout << "========Voici le produit========"<<endl;
    P[i_index][j_index]->info();

}

void Shop::addToCart(int i_index, int j_index)
{
    e.ajouter(P[i_index][j_index]);
}

void Shop::SeeCart() const
{
    e.afficher();
}

void Shop::passCommand()
{
    cout << "votre panier a comme somme : " << e.get() << " dh" << endl;
    C.paye(e.get());
    e.productupdate();
}

Shop::~Shop()
{
    if (P != nullptr)
    {
        for (int i = 0; i < 5; i++)          
        {
            for (int j = 0; j < 5; j++)    
            {
                delete P[i][j];           
            }
           delete[] P[i];               
        }
        delete[] P;                         
    }
    P = nullptr;
}

