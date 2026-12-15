#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 0074C800
typedef unsigned int gm_size;
void* __cdecl FUN_0090cf54(gm_size);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_009dd1d0(const char*);
void* __cdecl FUN_009eeb70(void*, const void*, gm_size);
unsigned __cdecl FUN_0090fe93(const char*);
extern char PTR_FUN_00a80810;

struct GmStr {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char*, const char*, char*);
    __forceinline void zero() { b = 0; e = 0; c = 0; }
    __forceinline void block(gm_size n) {
        if (n <= (gm_size)-1 && n > 0) {
            b = (char*)FUN_0090cf54(n);
            e = b; c = b + n;
        } else {
            FUN_009dd1d0("basic_string");
        }
    }
    __forceinline void release() { if (b) FUN_0090cf63(b); }
};


struct GmIf { void* vt; };
struct GmRZ : GmIf, std::string {
    int extra;
    __forceinline GmRZ() { vt = &PTR_FUN_00a80810; extra = 0; }
    __forceinline GmRZ(const char* s, gm_size n) : std::string(s, n) { vt = &PTR_FUN_00a80810; extra = 0; }
    __forceinline GmRZ(const char* s) : std::string(s) { vt = &PTR_FUN_00a80810; extra = 0; }
    __forceinline GmRZ(const std::string& o) : std::string(o) { vt = &PTR_FUN_00a80810; extra = 0; }
    __forceinline ~GmRZ() { vt = &PTR_FUN_00a80810; }
    const char* FUN_009d7e63();
};

struct GmRZK : GmIf, GmStr {
    int extra;
    __forceinline void tail() { vt = &PTR_FUN_00a80810; extra = 0; }
    __forceinline GmRZK() {
        zero();
        char* p = (char*)FUN_0090cf54(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        tail();
    }
    __forceinline GmRZK(const char* s, gm_size n) {
        zero();
        block(n + 1);
        char* p = (char*)FUN_009eeb70(b, s, n) + n;
        e = p; *p = 0;
        tail();
    }
    __forceinline GmRZK(const char* s) {
        zero();
        const char* last = s + strlen(s);
        gm_size n = last - s;
        block(n + 1);
        char* p = b;
        if (last != s) p = (char*)FUN_009eeb70(p, s, n) + n;
        e = p; *p = 0;
        tail();
    }
    __forceinline GmRZK(const GmStr* o) {
        zero();
        int n = o->e - o->b;
        const char* f = o->b;
        block(n + 1);
        char* p = this->b;
        if (n > 0) do { *p = *f; ++f; ++p; } while (--n);
        e = p; *p = 0;
        tail();
    }
    __forceinline GmRZK(const char* first, const char* last, char* tag) {
        zero();
        FUN_00407fa0(first, last, tag);
        tail();
    }
    __forceinline ~GmRZK() { vt = &PTR_FUN_00a80810; release(); }
    const char* FUN_009d7e63();
};

std::string __cdecl FUN_00408ae0(const std::string*, const GmStr*);
struct GmAlloc { __forceinline GmAlloc() {} };
struct GmBase : GmIf, GmStr {
    int extra;
    __forceinline GmBase(const char* first, const char* last, const GmAlloc& tag) {
        zero();
        FUN_00407fa0(first, last, (char*)&tag);
        vt = &PTR_FUN_00a80810; extra = 0;
    }
    __forceinline ~GmBase() { release(); }
};

struct GmIni {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual char Get(GmRZ* section, GmRZ* key, GmRZ* out);
};

struct GmNode { GmNode* next; GmNode* prev; unsigned val; };
__forceinline void GmInsert(GmNode* head, unsigned v) {
    GmNode* it = head->next;
    while (it != head) {
        unsigned cur = it->val;
        if (cur == v) return;
        if (cur > v) break;
        it = it->next;
    }
    GmNode* n = (GmNode*)FUN_0090cf54(0xc);
    new ((void*)&n->val) unsigned(v);
    GmNode* pv = it->prev;
    n->next = it;
    n->prev = pv;
    pv->next = n;
    it->prev = n;
}

extern GmRZ DAT_00b4bc64[];
extern GmNode* DAT_00b4bcd8[];
extern unsigned DAT_00b4b418[];
extern unsigned DAT_00b4b414[];
extern unsigned DAT_00b4b410[];

#pragma code_seg(".text$0074C800")
void FUN_0074c800(GmIni* ini)
{
    char ok;
    GmRZ s;
    GmBase base("MiscTextures", "MiscTextures" + 12, GmAlloc());
    int i;
    i = 0;
    do
    {
        {
            GmRZ key(FUN_00408ae0(&DAT_00b4bc64[i], &base));
            {
                {
                    GmRZ k("HighCliff", 9);
                    GmRZ sec(key.FUN_009d7e63());
                    ok = ini->Get(&sec, &k, &s);
                }
                if (ok)
                {
                    unsigned v = FUN_0090fe93(s.FUN_009d7e63());
                    DAT_00b4b418[i] = v;
                    GmInsert(DAT_00b4bcd8[i], v);
                }
            }
            {
                {
                    GmRZ k("LowCliff", 8);
                    GmRZ sec(key.FUN_009d7e63());
                    ok = ini->Get(&sec, &k, &s);
                }
                if (0 != ok)
                {
                    unsigned v = FUN_0090fe93(s.FUN_009d7e63());
                    DAT_00b4b414[i] = v;
                    GmInsert(DAT_00b4bcd8[i], v);
                }
            }
            {
                {
                    GmRZ k("Beach", 5);
                    GmRZ sec(key.FUN_009d7e63());
                    ok = ini->Get(&sec, &k, &s);
                }
                if (ok)
                {
                    unsigned v = FUN_0090fe93(s.FUN_009d7e63());
                    DAT_00b4b410[i] = v;
                    GmInsert(DAT_00b4bcd8[i], v);
                }
            }
            GmInsert(DAT_00b4bcd8[i], 0x13);
            GmInsert(DAT_00b4bcd8[i], 0x14);
            GmInsert(DAT_00b4bcd8[i], 0xe0);
            GmInsert(DAT_00b4bcd8[i], 0x11);
            GmInsert(DAT_00b4bcd8[i], 0x10);
            GmInsert(DAT_00b4bcd8[i], 0x15);
        }
        ++i;
    }
    while (i < 1);
}
#pragma code_seg()








// submitted: wave13-c; model claude-opus-5-5
// improves: 0074C800
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0074C800
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0074C800
