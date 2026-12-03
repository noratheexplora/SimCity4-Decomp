struct G149RS_0073AE60 { int a, b; };
struct G149Vec_0073AE60 {
    G149RS_0073AE60 *first, *last, *end;
    void Erase_00710b40(G149RS_0073AE60* f, G149RS_0073AE60* l);
    void Fill_00638e80(G149RS_0073AE60* pos, unsigned n, const G149RS_0073AE60* v);
    void resize(unsigned n);
};
#pragma code_seg(".text$0073AE60")
void G149Vec_0073AE60::resize(unsigned n)
{
    G149RS_0073AE60 v = {0, 0};
    if (n < (unsigned)(last - first)) {
        Erase_00710b40(first + n, last);
        return;
    }
    Fill_00638e80(last, n - (last - first), &v);
}
#pragma code_seg()
