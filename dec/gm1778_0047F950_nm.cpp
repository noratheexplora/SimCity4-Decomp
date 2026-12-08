// NM 0047F950: orig 174 B; clean rewrite with real hash_map find + cRZString-shaped value (draft 24 -> 6 real diff lines); remains: orig keeps temp's _M_start in esi across the 0x408a70 assign call and reuses it for the dtor free (we reload)
#include <hash_map>
void __cdecl FUN_0090cf63(void *p);
extern char DAT_00a8dd38[];
struct G1778Tag_0047F950 { G1778Tag_0047F950() {} };
struct G1778S_0047F950 {
    char *first, *last, *cap;
    void Assign_00408a70(const char *f, const char *l, const G1778Tag_0047F950 &k);
    G1778S_0047F950 &operator=(const G1778S_0047F950 &o) { if (&o != this) Assign_00408a70(o.first, o.last, G1778Tag_0047F950()); return *this; }
    ~G1778S_0047F950() { if (first) FUN_0090cf63(first); }
};
struct __declspec(novtable) G1778I_0047F950 { virtual void q(); };
struct G1778RZ_0047F950 : G1778I_0047F950, G1778S_0047F950 {
    int rc;
    G1778RZ_0047F950(const char *s); // 0x00408480
    G1778RZ_0047F950 &operator=(const G1778RZ_0047F950 &o) { G1778S_0047F950::operator=(o); return *this; }
};
typedef std::hash_map<unsigned, G1778RZ_0047F950> G1778HM_0047F950;
extern G1778HM_0047F950 gG1778HM_0047F950; // 0x00B216A4
#pragma code_seg(".text$0047F950")
void __stdcall G1778_Get_0047F950(unsigned key, G1778RZ_0047F950 *out)
{
    G1778HM_0047F950::iterator it = gG1778HM_0047F950.find(key);
    if (it != gG1778HM_0047F950.end()) {
        *out = (*it).second;
        return;
    }
    G1778RZ_0047F950 t(DAT_00a8dd38);
    *out = t;
}
#pragma code_seg()
