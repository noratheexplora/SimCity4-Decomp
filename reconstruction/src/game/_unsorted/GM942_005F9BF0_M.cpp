//@@block 005F9BF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
extern "C" void FUN_009dd0a0(const char *);
extern "C" void *memmove(void *, const void *, unsigned);
extern void *VT_00a80810[];
struct IStr { V1 V1 V1 virtual void Set(const char *, unsigned); V1 V1 virtual const char *Data(); virtual unsigned Len(); };
struct RSub { void RangeInit(const char *, const char *, void *); };
struct RStr {
    void *vp; char *b, *e, *c; int rc;
    void RangeInit(const char *, const char *, void *);
    unsigned Find(const char *, unsigned, int);
    void Trim();
    __forceinline RStr() {
        b = 0; e = 0; c = 0;
        char *p = (char *)FUN_0090cf54(8);
        c = p + 8; b = p; e = p; *p = 0;
        vp = VT_00a80810; rc = 0;
    }
    __forceinline RStr(IStr &o) {
        char a;
        unsigned n = o.Len();
        const char *p = o.Data();
        b = 0; e = 0; c = 0;
        ((RSub *)&b)->RangeInit(p, p + n, &a);
        vp = VT_00a80810; rc = 0;
    }
    __forceinline ~RStr() { vp = VT_00a80810; if (b) FUN_0090cf63(b); }
};
extern "C" char FUN_0091917d(RStr *, RStr *, int);
#pragma code_seg(".text$005F9BF0")
void FUN_005f9bf0(IStr *in, IStr *out) {
    RStr s;
    { RStr t(*in); FUN_0091917d(&t, &s, 0); }
    unsigned pos = s.Find("  ", 0, 1);
    if (pos != (unsigned)-1) {
        unsigned one = 1;
        do {
            if (pos > (unsigned)(s.e - s.b)) FUN_009dd0a0("basic_string");
            unsigned rem = s.e - s.b - pos;
            const unsigned *pn = rem < 1 ? &rem : &one;
            char *last = s.b + pos + *pn;
            char *first = s.b + pos;
            if (first != last) {
                unsigned n = s.e - last + 1;
                if (n) memmove(first, last, n);
                s.e += first - last;
            }
            pos = s.Find("  ", 0, 1);
        } while (pos != (unsigned)-1);
    }
    s.Trim();
    out->Set(s.b, s.e - s.b);
}
#pragma code_seg()






