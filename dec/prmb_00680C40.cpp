extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
extern char DAT_00a806f0[];
void G174OOR_00680C40(const char* m);
void G174LE_00680C40(const char* m);
struct G174_Str_00680C40 {
    char* b;
    char* e;
    unsigned size() const { return (unsigned)(e - b); }
    void Ins(char* at, const char* f, const char* l, const unsigned* tag);
    G174_Str_00680C40* F(unsigned pos, const char* s);
};
#pragma code_seg(".text$00680C40")
G174_Str_00680C40* G174_Str_00680C40::F(unsigned pos, const char* s)
{
    char* c_448 = *(char* volatile*)&b;
    char* a_14 = c_448 + pos;
    if (pos > size())
    {
        G174OOR_00680C40(DAT_00a806f0);
    }
    unsigned n = strlen(s);
    if (size() > 0xfffffffeu - n)
    {
        G174LE_00680C40(DAT_00a806f0);
    }
    Ins(a_14, s, s + n, &pos);
    return this;
}
#pragma code_seg()
