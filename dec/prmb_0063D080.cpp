//@@block 0063D080
typedef unsigned int uint;
char* FUN_0090cf54(int);
void FUN_0090cf63(void*);
extern char PTR_FUN_00a80810;
uint FUN_0090fe93(const char*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct NStr {
    char* b; char* e; char* c; W_prmw<int> f;
    __forceinline const char* Data() const { return b; }
    __forceinline int Size() const { return e - b; }
    __forceinline NStr() {
        b = 0; e = 0; c = 0;
        char* p = FUN_0090cf54(8);
        b = p; e = p; c = p + 8; *p = 0;
        f = 0;
    }
    virtual __forceinline ~NStr() {
        if (b) FUN_0090cf63(b);
    }
};
char FUN_00910bd3(const char*, int, int, NStr*, uint*);
struct NKey { uint x, y; };
struct NFlag { W_prmw<char> b; char pad[1]; };
struct NVal { uint a; NFlag f; };
struct NMap { NVal* FUN_0063c960(NKey*); };
#pragma code_seg(".text$0063D080")
void AddMultiTypeIntersectionSolution(int unused, NStr* line, NMap* map)
{
    NStr parts[5];
    uint count;
    NKey key;
    NVal v;
    const char* a_26 = parts[0].b;
    count = 5;
    FUN_00910bd3(line->Data(), line->Size(), 0x2c, parts, &count);
    if (count != 5)
    {
        return;
    }
    key.x = FUN_0090fe93(a_26);
    key.y = FUN_0090fe93(parts[1].b);
    v.a = FUN_0090fe93(parts[2].b);
    {
        const char* s3 = parts[3].b;
        char hi = FUN_0090fe93(parts[4].b) != 0;
        unsigned char lo = (unsigned char)FUN_0090fe93(s3);
        if (hi)
        {
            lo |= 0x80;
        }
        v.f.b = lo;
    }
    NVal* r = map->FUN_0063c960(&key);
    *r = v;
}
#pragma code_seg()
