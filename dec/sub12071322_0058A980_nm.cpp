//@@block 0058A980
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
extern "C" int __cdecl tolower(int);
struct PD873 { PD873* Ctor(); void AddRef(); void Release(); void Assign(const void* d); };
struct Str873 { char* b; char* e; void assign(const char* s, const char* l); };
struct Map873 { int* find(Str873* k); int* index(Str873* k); };
void* __cdecl FUN_00586ac0(char*, char*, char*, int (__cdecl*)(int));
void* __cdecl FUN_005e55e0(unsigned int);
void* __cdecl FUN_0090cf54(unsigned int);
PD873** __cdecl FUN_00586bf0(PD873**, PD873**, PD873**, PD873**);
struct AR873 {
    PD873* p;
    __forceinline AR873(PD873* x) { p = x; if (p) p->AddRef(); }
    __forceinline ~AR873() { if (p) p->Release(); }
};
struct Vec873 {
    PD873** b; PD873** e; PD873** c; void freeOld();
    __forceinline unsigned int size() { return e - b; }
    __forceinline void push_back(const AR873& x)
    {
        PD873** pe = e;
        if (pe != c) {
            if (pe) { *pe = x.p; if (x.p) x.p->AddRef(); }
            e++;
        } else {
            unsigned int n = pe - b;
            unsigned int one = 1;
            unsigned int len = *(n < one ? &one : &n) + n;
            PD873** nb = len ? (PD873**)FUN_0090cf54(len * 4) : 0;
            PD873** r = FUN_00586bf0(b, pe, nb, (PD873**)&x);
            if (r) { *r = x.p; if (x.p) x.p->AddRef(); }
            freeOld();
            b = nb;
            e = r + 1;
            c = nb + len;
        }
    }
};
struct EC873 {
    char pad0[0x24]; Map873 map; char pad1[0x38 - 0x25]; Vec873 vec; char pad2[0x10c - 0x44]; Str873 name;
    void Add(const char* s, const void* d);
};
#pragma code_seg(".text$0058A980")
void EC873::Add(const char* s, const void* d)
{
    name.assign(s, s + strlen(s));
    FUN_00586ac0(name.b, name.e, name.b, tolower);
    int idx;
    int* node = map.find(&name);
    if (node == 0)
    {
        {
            Vec873* v = &vec;
            idx = v->size();
            *map.index(&name) = idx;
            void* mem = FUN_005e55e0(0x208);
            AR873 p(mem ? ((PD873*)mem)->Ctor() : 0);
            v->push_back(p);
        }
        tail:
        vec.b[idx]->Assign(d);
        return;
        found:
        idx = node[4];
        goto tail;
    }
    else
    {
        goto found;
    }
}
#pragma code_seg()
// submitted: x9-a; model claude-opus-5-5
// fixes-bug: FUN_00586bf0 declared __fastcall; original pushes 4 args and pops 0x10 (cdecl)
// improves: 0058A980
