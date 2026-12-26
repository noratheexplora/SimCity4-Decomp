struct cS3DFloat { float v; cS3DFloat() {} cS3DFloat(float f) : v(f) {}
  cS3DFloat operator+(const cS3DFloat &o) const { return cS3DFloat(v + o.v); }
  cS3DFloat operator-(const cS3DFloat &o) const { return cS3DFloat(v - o.v); }
  cS3DFloat operator*(const cS3DFloat &o) const { return cS3DFloat(v * o.v); } };
extern cS3DFloat g_b4af90;
extern cS3DFloat g_b0d440;
struct Item;
struct Vec { Item **b, **e, **c; unsigned size() const { return e - b; } Item *&operator[](unsigned i) { return b[i]; } };
struct cSC4ResidentialSimulator {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool SchoolIsOnStrike();
    char pad[0x134 - 4];
    char m134[0x1a8 - 0x134];
    Vec v;
    cS3DFloat Calc(void *m, Item **it, unsigned a, unsigned b);
    cS3DFloat ChanceOfSchoolStrike();
};
#pragma code_seg(".text$006F9670")
cS3DFloat cSC4ResidentialSimulator::ChanceOfSchoolStrike()
{
    cS3DFloat chance = g_b4af90;
    if (SchoolIsOnStrike())
        chance = g_b0d440;
    else
    {
        for (unsigned i = 0; i < v.size(); ++i)
        {
            cS3DFloat t = Calc(m134, &v[i], 0x292453c5, 0x1a03);
            chance = chance + t - chance * t;
        }
    }
    return chance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
