struct TaxApplier
{
    double coeff;

    TaxApplier(double c) : coeff(c) {}

    void operator()(int& x) const
    {
        x *= coeff;
    }
};
