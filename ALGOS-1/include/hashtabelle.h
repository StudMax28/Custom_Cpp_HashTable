#ifndef HASHTABELLE_H
#define HASHTABELLE_H


class Hashtabelle
{
    public:
        Hashtabelle();
        virtual ~Hashtabelle();

        Aktie Gethashtabelle() { return hashtabelle; }
        void Sethashtabelle(Aktie val) { hashtabelle = val; }

        Aktie hashtabelle;

    protected:

    private:
};

#endif // HASHTABELLE_H
