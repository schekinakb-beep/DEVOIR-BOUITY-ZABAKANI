#include<iostream>
#include<string>
#include<cstring>
#include<cstdlib>
#include<iomanip>
#define N 3
#define M 4
#define P 8
using namespace std;
struct facture{
	int idFact;
	float montant;
	char objet[30];
	char idcl[10];
};
struct client{
	char idcl[10];
	char nom[30];
	char filiere[25];
	char niveau[25];
};
struct facture MatFact[N][M];
struct client tabcl[P];
int i,j;

//remplir Facture
void remplirMatFact() {
	 MatFact[0][0].idFact=1;
	 MatFact[0][0].montant=150000;
     strcpy(MatFact[0][0].objet, "Inscription");
	 strcpy(MatFact[0][0].idcl,"cl002");

	 MatFact[0][1].idFact=2;
	 MatFact[0][1].montant=200000;
	 strcpy(MatFact[0][1].objet,"mensualite");
	 strcpy(MatFact[0][1].idcl,"cl002");

	 MatFact[0][2].idFact=33;
	 MatFact[0][2].montant=250000;
	 strcpy(MatFact[0][2].objet,"Inscription");
	 strcpy(MatFact[0][2].idcl,"cl001");

	 MatFact[0][3].idFact=4;
	 MatFact[0][3].montant=600000;
	 strcpy(MatFact[0][3].objet,"mensualite");
	 strcpy(MatFact[0][3].idcl,"cl001");

	 MatFact[1][0].idFact=5;
	 MatFact[1][0].montant=150000;
	 strcpy(MatFact[1][0].objet,"tenue");
	 strcpy(MatFact[1][0].idcl,"cl002");

	 MatFact[1][1].idFact=6;
	 MatFact[1][1].montant=250000;
	 strcpy(MatFact[1][1].objet,"Inscription");
	 strcpy(MatFact[1][1].idcl,"cl003");

	 MatFact[1][2].idFact=7;
	 MatFact[1][2].montant=100000;
	 strcpy(MatFact[1][2].objet,"tenue");
	 strcpy(MatFact[1][2].idcl,"cl003");

	 MatFact[1][3].idFact=8;
	 MatFact[1][3].montant=800000;
	 strcpy(MatFact[1][3].objet,"mensualite");
	 strcpy(MatFact[1][3].idcl,"cl003");

	 MatFact[2][0].idFact=9;
	 MatFact[2][0].montant=700000;
	 strcpy(MatFact[2][0].objet,"mensualite");
	 strcpy(MatFact[2][0].idcl,"cl002");

	 MatFact[2][1].idFact=10;
	 MatFact[2][1].montant=200000;
	 strcpy(MatFact[2][1].objet,"tenue");
	 strcpy(MatFact[2][1].idcl,"cl004");

	  MatFact[2][2].idFact=11;
	  MatFact[2][2].montant=400000;
	  strcpy(MatFact[2][2].objet,"Inscription");
	  strcpy(MatFact[2][2].idcl,"cl005");

	  MatFact[2][3].idFact=12;
	  MatFact[2][3].montant=300000;
	  strcpy(MatFact[2][3].objet,"Inscription");
	  strcpy(MatFact[2][3].idcl,"cl006");




}
//remplir client
void remplirclient(struct client tabcl[P]){
	strcpy(tabcl[0].idcl,"cl001");
	strcpy(tabcl[0].nom,"Moussa SARR");
	strcpy(tabcl[0].filiere, "IR");
	strcpy(tabcl[0].niveau,"Master2");

	strcpy(tabcl[1].idcl,"cl002");
	strcpy(tabcl[1].nom,"Jean Diouf");
	strcpy(tabcl[1].filiere, "IR");
	strcpy(tabcl[1].niveau, "Master2");

	strcpy(tabcl[2].idcl,"cl003");
	strcpy(tabcl[2].nom, "Djibril Fall");
	strcpy(tabcl[2].filiere, "MAI");
	strcpy(tabcl[2].niveau, "Master1");

	strcpy(tabcl[3].idcl,"cl004");
	strcpy(tabcl[3].nom ,"Oumar Seck");
	strcpy(tabcl[3].filiere, "IR");
	strcpy(tabcl[3].niveau, "Master2");

	strcpy(tabcl[4].idcl,"cl005");
	strcpy(tabcl[4].nom, "Awa Ly");
	strcpy(tabcl[4].filiere, "MAI");
	strcpy(tabcl[4].niveau, "Master2");

	strcpy(tabcl[5].idcl,"cl006");
	strcpy(tabcl[5].nom, "Marienne Fall");
	strcpy(tabcl[5].filiere, "MAI");
	strcpy(tabcl[5].niveau, "Master1");

	strcpy(tabcl[6].idcl,"cl007");
	strcpy(tabcl[6].nom, "Oumy Dieng");
	strcpy(tabcl[6].filiere, "IR");
	strcpy(tabcl[6].niveau, "Master1");

	strcpy(tabcl[7].idcl,"cl008");
	strcpy(tabcl[7].nom, "Marty Mbaye");
	strcpy(tabcl[7].filiere, "IR");
	strcpy(tabcl[7].niveau, "Master2");
}

//Nombre de client
int nbclien(){
	return P;
};
//TotalInscription()
float TotalInscription(){
     float T=0;
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            if(//strcmp(MatFact[i][j].objet,"inscription")==0||
               strcmp(MatFact[i][j].objet,"Inscription")==0) {
                T += MatFact[i][j].montant;
            }
        }
    }return T;


}
//totalInscriptionFiliere()
float TotalInscriptionFiliere(const char filiereRecherchee[25]) {
    float T = 0;

    for(int i = 0; i < N; i++) {
        for(int j = 0; j < M; j++) {

            // Vérifier l'inscription
            if(strcmp(MatFact[i][j].objet, "Inscription") == 0) {

            // on doit chercher le client correspondant
                for(int k = 0; k < P; k++) {
                    if(strcmp(MatFact[i][j].idcl, tabcl[k].idcl) == 0) {

                        // pour Vérifier la filière
                        if(strcmp(tabcl[k].filiere, filiereRecherchee) == 0) {
                            T += MatFact[i][j].montant;
                        }
                    }
                }
            }
        }
    }
    return T;
}
//moyenne mensualite

float moyenneMensualite(){
float somme=0;
int nombre=0;
for(i=0;i<N;i++){
    for(j=0;j<M;j++){
        if(strcmp(MatFact[i][j].objet,"mensualite")==0){
            somme+=(MatFact[i][j].montant);
            nombre+=1;
        }
    }
}
if(nombre==0)return 0;
return somme/nombre;
}

//totalpayement(idcl)
float TotalPayementIdcl(const char parIdcl[10]){
    float T = 0;

    for(int i = 0; i < N; i++){
        for(int j = 0; j < M; j++){
            if(strcmp(MatFact[i][j].idcl, parIdcl) == 0){
                T += MatFact[i][j].montant;
            }
        }
    }
    return T;
}
//total payement(niveau)

float TotalPayementNiveau(const char Niv[25]){
    float T = 0;

    for(int k = 0; k < P; k++){ // parcourir les clients
        if(strcmp(tabcl[k].niveau, Niv) == 0){

            for(int i = 0; i < N; i++){
                for(int j = 0; j < M; j++){

                    // facture du client
                    if(strcmp(MatFact[i][j].idcl, tabcl[k].idcl) == 0){
                        T += MatFact[i][j].montant;
                    }
                }
            }
        }
    }
    return T;
}

//liste payement(nom etudiant)
void ListePayement(const char nomCherche[30]){
    int k;

    for(k = 0; k < P; k++){
        if(strcmp(tabcl[k].nom, nomCherche) == 0){

            cout << "Liste des paiements de " << tabcl[k].nom << " :" << endl;

            for(int i = 0; i < N; i++){
                for(int j = 0; j < M; j++){
                    if(strcmp(MatFact[i][j].idcl, tabcl[k].idcl) == 0){
                        cout << "Facture ID: " << MatFact[i][j].idFact
                             << " | Objet: " << MatFact[i][j].objet
                             << " | Montant: " << MatFact[i][j].montant << endl;
                    }
                }
            }
        }
    }
}

//Afficher par ordre montant croissant
// ================= TRI CROISSANT =================

void AfficherOrdreMontant(){
    facture tab[N*M];
    int k=0;

    for(int i=0;i<N;i++)
        for(int j=0;j<M;j++)
            tab[k++]=MatFact[i][j];

    for(int i=0;i<k-1;i++)
        for(int j=i+1;j<k;j++)
            if(tab[i].montant>tab[j].montant)
                swap(tab[i],tab[j]);

    cout<<"\n--- Factures par montant croissant ---\n";
    for(int i=0;i<k;i++)
        cout<<"ID:"<<tab[i].idFact<<" | "<<tab[i].objet<<" | "<<tab[i].montant<<" | "<<tab[i].idcl<<endl;
}
// montant max -> objet
void MaxMontantObjet(){
    float max=MatFact[0][0].montant;
    char obj[30];
    strcpy(obj,MatFact[0][0].objet);

    for(i=0;i<N;i++)
        for(j=0;j<M;j++)
            if(MatFact[i][j].montant>max){
                max=MatFact[i][j].montant;
                strcpy(obj,MatFact[i][j].objet);
            }

    cout<<"\nMontant maximum : "<<max<<endl;
    cout<<"Objet correspondant : "<<obj<<endl;
}

// liste versement par idcl
void ListeVersementIdcl(const char idclient[10]){
    cout<<"\nListe des versements du client "<<idclient<<" :\n";
    for(i=0;i<N;i++)
        for(j=0;j<M;j++)
            if(strcmp(MatFact[i][j].idcl,idclient)==0)
                cout<<"ID:"<<MatFact[i][j].idFact
                    <<" | Objet:"<<MatFact[i][j].objet
                    <<" | Montant:"<<MatFact[i][j].montant<<endl;
}
//trier client par nom
void TrierClientParNom(){
    client temp;

    for(int i = 0; i < P-1; i++){
        for(int j = i+1; j < P; j++){
            if(strcmp(tabcl[i].nom, tabcl[j].nom) > 0){
                temp = tabcl[i];
                tabcl[i] = tabcl[j];
                tabcl[j] = temp;
            }
        }
    }

    cout << "\n--- Clients trie par nom ---\n";
    for(int i = 0; i < P; i++){
        cout << tabcl[i].nom
             << " | " << tabcl[i].idcl
             << " | " << tabcl[i].filiere
             << " | " << tabcl[i].niveau << endl;
    }
}
//facture par montant
void TrierFactureParMontant(){
    facture tab[N*M];
    int k = 0;

    // copier la matrice dans un tableau
    for(int i = 0; i < N; i++)
        for(int j = 0; j < M; j++)
            tab[k++] = MatFact[i][j];

    // tri croissant par montant
    for(int i = 0; i < k-1; i++){
        for(int j = i+1; j < k; j++){
            if(tab[i].montant > tab[j].montant){
                facture temp = tab[i];
                tab[i] = tab[j];
                tab[j] = temp;
            }
        }
    }

    cout << "\n--- Factures trie par montant ---\n";
    for(int i = 0; i < k; i++){
        cout << "ID:" << tab[i].idFact
             << " | " << tab[i].objet
             << " | " << tab[i].montant
             << " | " << tab[i].idcl << endl;
    }
}




int main(){
    remplirMatFact();
    remplirclient(tabcl);
nbclien();
TotalInscription();



cout<<"le nombre des clients est: "<<nbclien()<<endl;
cout<<"le total des inscriptions est: "
<<fixed<<setprecision(0)
<< TotalInscription()<<endl;

cout << "Total des inscriptions en IR : "
     << fixed << setprecision(0)
     << TotalInscriptionFiliere("IR") << endl;

cout << "Total des inscriptions en MAI : "
     << fixed << setprecision(0)
     << TotalInscriptionFiliere("MAI") << endl;
cout<<"la moyenne par mensualite  est: "<<moyenneMensualite()<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl001--- est: "<<TotalPayementIdcl("cl001")<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl002--- est: "<<TotalPayementIdcl("cl002")<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl003--- est: "<<TotalPayementIdcl("cl003")<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl004--- est: "<<TotalPayementIdcl("cl004")<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl005--- est: "<<TotalPayementIdcl("cl005")<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl006--- est: "<<TotalPayementIdcl("cl006")<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl007--- est: "<<TotalPayementIdcl("cl007")<<endl;
cout<<"Total PAYEMENT PAR idcl ---cl008--- est: "<<TotalPayementIdcl("cl008")<<endl;

cout<<"Total PAYEMENT PAR Niveau ---Master1-- est: "<<TotalPayementNiveau("Master1")<<endl;
cout<<"Total PAYEMENT PAR Niveau ---Master2-- est: "<<TotalPayementNiveau("Master2")<<endl;

cout << "Liste de paiement de ---Moussa SARR---\n" << endl;
ListePayement("Moussa SARR");

cout << "Liste de paiement de ---Jean Diouf---\n" << endl;
ListePayement("Jean Diouf");

cout << "Liste de paiement de ---Djibril Fall---\n" << endl;
ListePayement("djibril Fall");

cout << "Liste de paiement de ---Oumar Seck---\n" << endl;
ListePayement("Oumar Seck");

cout << "Liste de paiement de ---Awa Ly---\n" << endl;
ListePayement("Awa Ly");

cout << "Liste de paiement de ---Marienne Fall---\n" << endl;
ListePayement("Marienne Fall");

cout << "Liste de paiement de ---Oumy Dieng---\n" << endl;
ListePayement("Oumy Dieng");

cout << "Liste de paiement de ---Marty Mbaye---\n" << endl;
ListePayement("Marty Mbaye");

 AfficherOrdreMontant();
 MaxMontantObjet();
ListeVersementIdcl("cl001");
ListeVersementIdcl("cl002");
ListeVersementIdcl("cl003");
ListeVersementIdcl("cl004");
ListeVersementIdcl("cl005");
ListeVersementIdcl("cl006");
ListeVersementIdcl("cl007");
ListeVersementIdcl("cl008");
TrierClientParNom();
TrierFactureParMontant();
}



    