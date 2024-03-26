#ifndef AKTIE_H
#define AKTIE_H


class Aktie
{
    public:
        Aktie();
        virtual ~Aktie();

        string Getname() { return name; }
        void Setname(string val) { name = val; }
        string Getwkn() { return wkn; }
        void Setwkn(string val) { wkn = val; }
        Aktiendetails Getdetails() { return details; }
        void Setdetails(Aktiendetails val) { details = val; }
        string Getshortcut() { return shortcut; }
        void Setshortcut(string val) { shortcut = val; }

        Aktiendetails details;

    protected:

    private:
        string name;
        string wkn;
        string shortcut;
};

#endif // AKTIE_H
