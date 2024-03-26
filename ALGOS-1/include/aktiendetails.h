#ifndef AKTIENDETAILS_H
#define AKTIENDETAILS_H


class Aktiendetails
{
    public:
        Aktiendetails();
        virtual ~Aktiendetails();

        datetime Getdate() { return date; }
        void Setdate(datetime val) { date = val; }
        float Getopen() { return open; }
        void Setopen(float val) { open = val; }
        float Gethigh() { return high; }
        void Sethigh(float val) { high = val; }
        float Getlow() { return low; }
        void Setlow(float val) { low = val; }
        float Getclose() { return close; }
        void Setclose(float val) { close = val; }
        float Getadjclose() { return adjclose; }
        void Setadjclose(float val) { adjclose = val; }
        int Getvolume() { return volume; }
        void Setvolume(int val) { volume = val; }

    protected:

    private:
        datetime date;
        float open;
        float high;
        float low;
        float close;
        float adjclose;
        int volume;
};

#endif // AKTIENDETAILS_H
