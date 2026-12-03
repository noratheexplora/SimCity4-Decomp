//@@block 00448650
#include <hash_set>
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct cIGZSerializable_8650_00448650;
struct cIGZOStream_8650_00448650 { W4 W1 W1 W1 virtual void SetVersion(int); W1 virtual void SetUint32(unsigned int); W4 W4 virtual bool GetError(); };
struct PtrHash_8650_00448650 { size_t operator()(cIGZSerializable_8650_00448650 *p) const { return (size_t)p >> 2; } };
typedef std::hash_set<cIGZSerializable_8650_00448650 *, PtrHash_8650_00448650> Set_8650_00448650;
bool __cdecl IsValid_5d9690_00448650(cIGZSerializable_8650_00448650 *);
bool __cdecl SC4WriteGZSerializable_00448650(cIGZOStream_8650_00448650 &, cIGZSerializable_8650_00448650 *);
struct Owner_8650_00448650 {
    char pad[0xc0];
    Set_8650_00448650 sets[4];
    bool Write(cIGZOStream_8650_00448650 &s);
};
#pragma code_seg(".text$00448650")
bool Owner_8650_00448650::Write(cIGZOStream_8650_00448650 &s)
{
    s.SetVersion(1);
    for (int i = 0; i < 4; i++) {
        Set_8650_00448650 &set = sets[i];
        s.SetUint32(set.size());
        for (Set_8650_00448650::iterator it = set.begin(); it != set.end(); ++it) {
            cIGZSerializable_8650_00448650 *o = *it;
            if (IsValid_5d9690_00448650(o))
                SC4WriteGZSerializable_00448650(s, o);
            else
                SC4WriteGZSerializable_00448650(s, 0);
        }
    }
    return !s.GetError();
}
#pragma code_seg()

