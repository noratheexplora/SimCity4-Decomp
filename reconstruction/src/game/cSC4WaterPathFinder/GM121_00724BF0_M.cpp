void __cdecl Del_005E5620(void *p);
void __cdecl Free_0090CF63(void *p);
struct Vec121_00724BF0 {
    void **first, **last;
    unsigned size() const { return last - first; }
    void *&operator[](unsigned i) { return first[i]; }
};
struct C121_00724BF0 {
    char pad[0x301c];
    Vec121_00724BF0 v;
    void Destroy();
};
#pragma code_seg(".text$00724BF0")
void C121_00724BF0::Destroy()
{
    for (unsigned i = 0; i < v.size(); i++) {
        void *p = v[i];
        if (p)
            Del_005E5620(p);
    }
    if (v.first)
        Free_0090CF63(v.first);
}
#pragma code_seg()
