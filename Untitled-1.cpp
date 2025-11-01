exercice 1:
class Souris {
private:
    double poids;
    std::string couleur;
    unsigned int age;
    unsigned int esperance_vie;
    bool clonee;

public:
    // Constructeur
    Souris(double p, std::string c, unsigned int a = 0, unsigned int ev = 36);

    // Constructeur de copie
    Souris(const Souris& autre);

    // Destructeur
    ~Souris();

    // Méthodes
    void afficher() const;
    void vieillir();
    void evolue();
};
exercice 2:
class Auteur {
private:
    std::string nom;
    bool prix;

public:
    Auteur(std::string nom, bool prix = false);
    std::string getNom() const;
    bool getPrix() const;

    Auteur(const Auteur&) = delete; // non copiable
};
class Oeuvre {
private:
    std::string titre;
    const Auteur& auteur;
    std::string langue;

public:
    Oeuvre(std::string t, const Auteur& a, std::string l);
    std::string getTitre() const;
    const Auteur& getAuteur() const;
    std::string getLangue() const;
    void affiche() const;
    ~Oeuvre();

    Oeuvre(const Oeuvre&) = delete;
};
class Exemplaire {
private:
    const Oeuvre& oeuvre;

public:
    Exemplaire(const Oeuvre& o);
    Exemplaire(const Exemplaire& e);
    ~Exemplaire();
    const Oeuvre& getOeuvre() const;
    void affiche() const;
};
class Bibliotheque {
private:
    std::string nom;
    std::vector<Exemplaire*> exemplaires;

public:
    Bibliotheque(std::string n);
    std::string getNom() const;
    void stocker(const Oeuvre& o, unsigned int n = 1);
    void lister_exemplaires(std::string langue = "") const;
    unsigned int compter_exemplaires(const Oeuvre& o) const;
    void afficher_auteurs(bool prix = false) const;
    ~Bibliotheque();
};
