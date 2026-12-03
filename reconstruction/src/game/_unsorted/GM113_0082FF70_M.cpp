struct G113O_0082FF70 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual void o29(); virtual int Map(unsigned r, unsigned g, unsigned b); };
struct G113S_0082FF70 {
    char pad[8]; G113O_0082FF70 *f08; char pad2[0xb4 - 0xc]; unsigned t1[4]; unsigned t2[64];
    void SetColorTable(int start, int count, unsigned *c);
};
#pragma code_seg(".text$0082FF70")
void G113S_0082FF70::SetColorTable(int start, int count, unsigned *c)
{
    if (count != 0) {
        unsigned *p = &t2[start];
        int n = count;
        do {
            unsigned v = *c;
            p[-4] = v;
            c++;
            *p = f08->Map(v >> 16, v >> 8, v);
            p++;
        } while (--n != 0);
    }
}

#pragma code_seg()
