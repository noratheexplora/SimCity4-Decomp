//@@block 005FFB40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
void __cdecl Free9_005FFB40(void* p);
struct Var9_005FFB40 { V4 virtual unsigned Count(); V64 V16 V4 V4 V1 V1 virtual char* Data(); };
struct Prop9_005FFB40 { V4 V1 virtual Var9_005FFB40* s5(); };
struct Holder9_005FFB40 { V4 V4 V1 virtual Prop9_005FFB40* s9(unsigned); };
template <class T> inline void Swp_005FFB40(T &a, T &b) { T t = a; a = b; b = t; }
struct VC9_005FFB40 {
    char* b; char* e; char* c;
    void resize(unsigned n, const char& x);
    VC9_005FFB40(const VC9_005FFB40& o);
    __forceinline ~VC9_005FFB40() { if (b) Free9_005FFB40(b); }
    __forceinline void swap(VC9_005FFB40& o) { Swp_005FFB40(b, o.b); Swp_005FFB40(e, o.e); Swp_005FFB40(c, o.c); }
};
#pragma code_seg(".text$005FFB40")
bool __cdecl F9_005FFB40(Holder9_005FFB40* h, unsigned id, VC9_005FFB40* out)
{
    Prop9_005FFB40* p = h->s9(id);
    if (p)
    {
        Var9_005FFB40* v = p->s5();
        char* src = v->Data();
        int n = v->Count();
        out->resize(n, char());
        if (n)
        {
            memcpy(out->b, src, n);
        }
        if ((unsigned)(out->c - out->b) != n)
        {
            VC9_005FFB40(*out).swap(*out);
        }
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
