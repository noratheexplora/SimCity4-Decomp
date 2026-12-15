void __cdecl RZSTLFree_006639A0(void*);
struct cAlloc_006639A0 { cAlloc_006639A0() {} };
struct cStr_006639A0 {
    char* b; char* e; char* c;
    cStr_006639A0(const cStr_006639A0&, unsigned pos, unsigned n, const cAlloc_006639A0&);   // 0x4089B0
    void assign(const char*, const char*, const cAlloc_006639A0&);         // 0x408A70
    cStr_006639A0& operator=(const cStr_006639A0& x) { if (this != &x) assign(x.b, x.e, cAlloc_006639A0()); return *this; }
};
struct cIGZStringBase_006639A0 : cStr_006639A0 { virtual void a1_006639A0(); cIGZStringBase_006639A0(const cStr_006639A0& s) : cStr_006639A0(s, 0, (unsigned)-1, cAlloc_006639A0()) {} };
struct cRZStringBase_006639A0 : cIGZStringBase_006639A0 { virtual void a2(); cRZStringBase_006639A0(const cStr_006639A0& s) : cIGZStringBase_006639A0(s) {} };
struct cRZString : cRZStringBase_006639A0 { virtual void a3_006639A0(); unsigned rc; cRZString(const cStr_006639A0& s) : cRZStringBase_006639A0(s) { rc = 0; } };
struct cRZStringArg_006639A0 { void* vt; cStr_006639A0 s; unsigned rc; };
struct cSC4Thing_006639A0 { char pad_0xad[0x14]; int m14; };
bool __cdecl CompareNames_006639A0(const cStr_006639A0* a, const cStr_006639A0* b);                   // 0x4B5CA0
void __cdecl ApplyName_006639A0(cRZStringArg_006639A0* o, cSC4Thing_006639A0* t, int* x, const cAlloc_006639A0&, int);  // 0x5C7E50
void __cdecl QueueName_006639A0(cSC4Thing_006639A0* t, cRZString s, int flags);               // 0x662C60
#pragma code_seg(".text$006639A0")
void __cdecl SetName_006639A0(cRZStringArg_006639A0* o, cSC4Thing_006639A0* t, cRZStringArg_006639A0 s, int flags)
{
    bool ok = CompareNames_006639A0(&s.s, o ? &o->s : 0);
    char* b = s.s.b;
    if (ok) {
        ApplyName_006639A0(o, t, &t->m14, cAlloc_006639A0(), 0);
        if (&s.s != &o->s)
            o->s.assign(b, s.s.e, cAlloc_006639A0());
    } else
        QueueName_006639A0(t, cRZString(s.s), flags);
    if (b)
        RZSTLFree_006639A0(b);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
