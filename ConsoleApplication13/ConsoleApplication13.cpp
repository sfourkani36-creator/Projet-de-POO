
#include"Shop.h"
#include <iostream>

int main()
{
    Product  *** p = new Product * *[5];

    p[0] = new Product * [5];
    string m1 = "Logitech G502 Hero";
    string m2 = "Razer DeathAdder V2";
    string m3 = "SteelSeries Rival 600";
    string m4 = "Glorious Model O";
    string m5 = "Logitech G305 Lightspeed";

    p[0][0] = new Mice(m1, 449.0f, 10, "25600 DPI", 1000, "Wired");
    p[0][1] = new Mice(m2, 399.0f, 12, "20000 DPI", 1000, "Wired");
    p[0][2] = new Mice(m3, 579.0f, 8, "12000 DPI", 1000, "Wired");
    p[0][3] = new Mice(m4, 349.0f, 15, "12000 DPI", 1000, "Wired");
    p[0][4] = new Mice(m5, 299.0f, 20, "12000 DPI", 1000, "Wireless");

    p[1] = new Product * [5];
    string d1 = "Lenovo Legion Tower 5";
    string d2 = "HP Omen 25L";
    string d3 = "Dell Alienware Aurora R10";
    string d4 = "MSI Infinite RS 13th";
    string d5 = "Acer Predator Orion 3000";

    string c1 = "Ryzen 7 5800X";
    string c2 = "Intel i7-12700F";
    string c3 = "Ryzen 9 5900X";
    string c4 = "Intel i9-13900KF";
    string c5 = "Intel i5-12400F";

    string g1 = "RTX 3060";
    string g2 = "RTX 3070";
    string g3 = "RTX 3080";
    string g4 = "RTX 4090";
    string g5 = "RTX 3050";

    p[1][0] = new Desktop(d1, 12999.0f, 5, c1, g1, 650, 16);
    p[1][1] = new Desktop(d2, 15999.0f, 4, c2, g2, 750, 16);
    p[1][2] = new Desktop(d3, 19999.0f, 3, c3, g3, 800, 32);
    p[1][3] = new Desktop(d4, 34999.0f, 2, c4, g4, 1000, 64);
    p[1][4] = new Desktop(d5, 9999.0f, 6, c5, g5, 550, 16);

    p[2] = new Product * [5];
    string l1 = "Asus ROG Strix G15";
    string l2 = "MSI GF63 Thin";
    string l3 = "Lenovo Legion 5 Pro";
    string l4 = "Acer Nitro 5";
    string l5 = "HP Pavilion 15";

    string lc1 = "Ryzen 7 5800H";
    string lc2 = "Intel i5-11400H";
    string lc3 = "Ryzen 7 6800H";
    string lc4 = "Intel i7-12700H";
    string lc5 = "Intel i5-1235U";

    string lg1 = "RTX 3060";
    string lg2 = "GTX 1650";
    string lg3 = "RTX 3070";
    string lg4 = "RTX 3050";
    string lg5 = "Intel Iris Xe";

    p[2][0] = new Laptop(l1, 12999.0f, 7, lc1, lg1, 200, 16, 90);
    p[2][1] = new Laptop(l2, 7499.0f, 10, lc2, lg2, 150, 8, 60);
    p[2][2] = new Laptop(l3, 15999.0f, 5, lc3, lg3, 230, 32, 80);
    p[2][3] = new Laptop(l4, 10999.0f, 8, lc4, lg4, 180, 16, 70);
    p[2][4] = new Laptop(l5, 5999.0f, 12, lc5, lg5, 120, 8, 55);

    p[3] = new Product * [5];
    string h1 = "SteelSeries Arctis 7";
    string h2 = "HyperX Cloud II";
    string h3 = "Razer BlackShark V2";
    string h4 = "Logitech G435";
    string h5 = "Corsair HS80";

    p[3][0] = new Headset(h1, 149.0f, 10, "50mm Drivers", "Wireless");
    p[3][1] = new Headset(h2, 129.0f, 12, "53mm Drivers", "Wired");
    p[3][2] = new Headset(h3, 179.0f, 8, "50mm Drivers", "Wired");
    p[3][3] = new Headset(h4, 99.0f, 15, "40mm Drivers", "Wireless");
    p[3][4] = new Headset(h5, 159.0f, 7, "50mm Drivers", "Wireless");

    p[4] = new Product * [5];
    string k1 = "Corsair K70 RGB";
    string k2 = "Razer BlackWidow V3";
    string k3 = "SteelSeries Apex 7";
    string k4 = "Logitech G915";
    string k5 = "HyperX Alloy FPS Pro";

    p[4][0] = new Keyboard(k1, 149.0f, 10, "Full-size", "Red", 100);
    p[4][1] = new Keyboard(k2, 169.0f, 12, "Full-size", "Green", 80);
    p[4][2] = new Keyboard(k3, 159.0f, 8, "Full-size", "Blue", 120);
    p[4][3] = new Keyboard(k4, 199.0f, 7, "Tenkeyless", "Low Profile GL", 70);
    p[4][4] = new Keyboard(k5, 129.0f, 15, "Tenkeyless", "Red", 100);

    Client c(500000000000);
    Cart q ;
    Shop s(p, c, q);

    int choice;
    cout << "\n======= Bienvenue dans la Boutique Tech ======\n";
    do {
        cout << endl;
        cout << "1. Afficher tous les produits\n";
        cout << "2. Afficher les produits par categorie\n";
        cout << "3. Voir les details d置n produit\n";
        cout << "4. Ajouter un produit au panier\n";
        cout << "5. Voir le panier\n";
        cout << "6. Payer\n";
		cout << "7. Retirer un produit du panier\n";
        cout << "0. Quitter\n";
        cout << "Entrez votre choix : ";
        cin >> choice;

        switch (choice) {
        case 1:
            s.display();
            break;
        case 2: {
            int cat;
            cout << "Entrez la categorie (0: Souris, 1: PC Fixe, 2: Laptop, 3: Casque, 4: Clavier) : ";
            cin >> cat;
            s.displayCategory(cat);
            break;
        }
        case 3: {
            int i, j;
            cout << "Entrez l段ndex de la cat馮orie : ";
            cin >> i;
            cout << "Entrez l段ndex du produit : ";
            cin >> j;
            s.Detailldisplay(i, j);
            break;
        }
        case 4: {
            int i, j;
            cout << "Entrez l段ndex de la categorie : ";
            cin >> i;
            cout << "Entrez l段ndex du produit : ";
            cin >> j;
            s.addToCart(i, j);
            break;
        }
        case 5:
            s.SeeCart();
            break;
        case 6:
            s.passCommand();
            break;
		case 7:
			q.retirer();
			break;

        case 0:
            cout << "Merci pour votre visite !\n";
            break;
        default:
            cout << "Choix invalide. Reessayez.\n";
        }
    } while (choice != 0);
}
