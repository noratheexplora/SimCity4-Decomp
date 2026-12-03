struct GM23T { char d[0x6c]; void Ctor510fa0(const GM23T *x); };
struct GM23V { char p[4]; GM23T *fin, *cap; void Aux(GM23T *pos, const GM23T *x, const GM23T *const *tag, int n, int b); void push_back(const GM23T *x); };
#pragma code_seg(".text$005137D0")
void GM23V::push_back(const GM23T *x)
{
    if (fin != cap) {
        if (fin) fin->Ctor510fa0(x);
        ++fin;
    } else {
        Aux(fin, x, &x, 1, 1);
    }
}
#pragma code_seg()
