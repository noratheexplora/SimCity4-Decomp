struct G150S_005F8970 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Set(const char* s);
    virtual void v4(); virtual void v5();
    virtual char* Data();
    virtual unsigned Length();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Trunc(unsigned n);
};
struct G150S2_005F8970 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual char* Data(unsigned off); };
unsigned __cdecl FUN_009106a9(char* p, unsigned n, int m);
#pragma code_seg(".text$005F8970")
void __cdecl G150F_005F8970(G150S_005F8970* a, G150S_005F8970* b, unsigned limit)
{
    unsigned pos = 0;
    char* d = a->Data();
    unsigned len = b->Length();
    if (limit > len) limit = len;
    while (pos < limit) {
        unsigned m = FUN_009106a9(d + pos, len - pos, -2);
        if (pos + m > limit) break;
        pos += m;
    }
    if (a == b) {
        if (pos < len) b->Trunc(pos);
    } else {
        b->Set(((G150S2_005F8970*)a)->Data(pos));
    }
}
#pragma code_seg()
