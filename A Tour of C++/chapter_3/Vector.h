class Vector{
    private:
        int* elem;
        int sz;
    public:
        Vector(int i);
        int& operator[](int i);
        int size();
};