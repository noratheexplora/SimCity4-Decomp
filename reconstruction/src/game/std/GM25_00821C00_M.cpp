void __cdecl G25Out(const char *);
void __cdecl G25Len(const char *);
struct G25S {
    char *b, *e;
    unsigned size() const { return e - b; }
    void F821A40(char *p, unsigned n, int c);
    G25S &F(unsigned pos, unsigned n, int c);
};
#pragma code_seg(".text$00821C00")
G25S &G25S::F(unsigned pos, unsigned n, int c)
{
    if (pos > size()) G25Out("basic_string");
    if (size() > (unsigned)-2 - n) G25Len("basic_string");
    F821A40(b + pos, n, c);
    return *this;
}
#pragma code_seg()
