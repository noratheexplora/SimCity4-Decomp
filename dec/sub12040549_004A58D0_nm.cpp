//@@block 004A58D0
#include <string>
class __declspec(novtable) cIGZString_4A58D0 { public: virtual bool QueryInterface(unsigned riid, void **pp) = 0; };
class cRZString_4A58D0 : public cIGZString_4A58D0, public std::string {
public:
    cRZString_4A58D0() : rc(0) {}
    cRZString_4A58D0(const std::string &s) : std::string(s), rc(0) {}
    virtual ~cRZString_4A58D0() {}
    virtual bool QueryInterface(unsigned riid, void **pp);
    unsigned rc;
};
__forceinline const std::string *Std_4A58D0(const cRZString_4A58D0 *p) { return p; }
struct DirEnt_4A58D0 { int p0; cRZString_4A58D0 name; int type; };
struct Dir_4A58D0 {
    char pad[0x31];
    Dir_4A58D0(const cRZString_4A58D0 *path, int a, int b, int c);
    ~Dir_4A58D0();
    unsigned Count();
    DirEnt_4A58D0 *Nth(unsigned i);
};
struct City_4A58D0 {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void Init(cRZString_4A58D0 *path);
};
template <class T> struct Ref_4A58D0 {
    T *p;
    Ref_4A58D0(T *q) : p(q) { if (p) p->AddRef(); }
    Ref_4A58D0(const Ref_4A58D0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref_4A58D0() { if (p) p->Release(); }
};
struct LN_4A58D0 { LN_4A58D0 *next, *prev; Ref_4A58D0<City_4A58D0> val; };
struct CityList_4A58D0 {
    LN_4A58D0 *node;
    LN_4A58D0 *allocate(unsigned n, const void *hint = 0);
    void push_back(const Ref_4A58D0<City_4A58D0> &x)
    {
        LN_4A58D0 *pos = node;
        LN_4A58D0 *t = allocate(1);
        new (&t->val) Ref_4A58D0<City_4A58D0>(x);
        LN_4A58D0 *p = pos->prev;
        t->next = pos;
        t->prev = p;
        p->next = t;
        pos->prev = t;
    }
};
bool __cdecl DirExists_4A58D0(const cRZString_4A58D0 *);
bool __cdecl GetExtension_4A58D0(const cRZString_4A58D0 *, cRZString_4A58D0 *);
bool __cdecl ReadCity_4A58D0(cRZString_4A58D0 *, City_4A58D0 **);
bool __cdecl GetAttr_4A58D0(cRZString_4A58D0 *, int);
bool __cdecl SetAttr_4A58D0(cRZString_4A58D0 *, int, int);
extern const char *gCityExt_4A58D0;
#pragma code_seg(".text$004A58D0")
void __cdecl LoadCities4(CityList_4A58D0 *list, cRZString_4A58D0 *dir)
{
    if (!DirExists_4A58D0(dir))
        return;
    Dir_4A58D0 d(dir, 1, 0, 0);
    unsigned n = d.Count();
    for (unsigned i = 0; i < n; i++)
    {
        DirEnt_4A58D0 *e = d.Nth(i);
        if (e->type == 8)
        {
            cRZString_4A58D0 ext;
            cRZString_4A58D0 *nm = &e->name;
            GetExtension_4A58D0(nm, &ext);
            if (ext == gCityExt_4A58D0)
            {
                cRZString_4A58D0 full(*Std_4A58D0(dir) + *Std_4A58D0(&e->name));
                City_4A58D0 *city = 0;
                if (ReadCity_4A58D0(&full, &city))
                {
                    if (!GetAttr_4A58D0(&full, 2))
                        SetAttr_4A58D0(&full, 2, 1);
                    list->push_back(Ref_4A58D0<City_4A58D0>(city));
                    city->Init(&full);
                    city->Release();
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// improves: 004A58D0
// cleaner: real cRZString/std::string, ref-count template and list push_back instead of volatile scaffolding
