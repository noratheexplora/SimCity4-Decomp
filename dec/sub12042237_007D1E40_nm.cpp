#include <hash_map>
struct V3 { float x, y, z; };
struct X {
    unsigned char n; unsigned char fl;
    float m[9];
    V3 v;
    float s;
    __forceinline X() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; v.x = 0; v.y = 0; v.z = 0;
        fl = 0; n = 0;
    }
    __forceinline X(const V3& p, float sc) {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        v = p; s = sc;
        fl = 1;
        if (sc != 1.0f) fl = 3;
        n = 2;
    }
    __forceinline void SetTranslation(const V3& p) { v = p; fl |= 1; n++; }
    __forceinline void SetScale(float sc) { s = sc; if (sc == 1.0f) fl &= ~2; else fl |= 2; n++; }
};
struct Buf {
    virtual void s0(); virtual void AddRef(); virtual void Release(); virtual void s3(int a);
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(X* t);
};
struct Obj {
    virtual void s0(); virtual void AddRef(); virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(V3* v);
};
struct G1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual Obj* s14(unsigned k);
};
struct G2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual bool s7(int a, Buf** out);
};
struct BufRef { Buf* p; BufRef& operator=(Buf* b); };
struct Entry { BufRef p; float f; bool b; };
extern G1* DAT_00b43d08;
extern G2* DAT_00b43d1c;
extern V3 DAT_00b4e2d4;
typedef unsigned long K;
struct TS_007D1E40 {
    std::hash_map<K, Entry> m;
    Entry& Get_007d1c40(const K& k);
    void FUN_007d1e40(unsigned key, float a2, int a3);
};
#pragma code_seg(".text$007D1E40")
void TS_007D1E40::FUN_007d1e40(unsigned key, float scale, int a3)
{
    Obj* obj = DAT_00b43d08->s14(key);
    if (obj) obj->AddRef();
    V3 v;
    v.x = DAT_00b4e2d4.x;
    v.y = DAT_00b4e2d4.x;
    v.z = DAT_00b4e2d4.x;
    if (obj)
    {
        obj->s15(&v);
        std::hash_map<K, Entry>::iterator it = m.find(key);
        if (it != m.end())
        {
            if ((*it).second.f != scale && (*it).second.p.p)
            {
                X t(v, scale + scale);
                (*it).second.p.p->s8(&t);
            }
            (*it).second.b = 1;
            obj->Release();
            return;
        }
        {
            X t;
            Buf* out;
            if (DAT_00b43d1c->s7(a3, &out))
            {
                t.SetTranslation(v);
                t.SetScale(scale + scale);
                out->s8(&t);
                out->s3(0);
                Entry& e = Get_007d1c40(key);
                e.b = 1;
                e.f = scale;
                e.p = out;
                out->Release();
            }
        }
        obj->Release();
    }
}
#pragma code_seg()
// submitted: draft8-c; model claude-opus-5-5
// improves: 007D1E40
// cleaner: no volatile; real STLport hash_map find, transform struct with inline ctors/SetTranslation/SetScale
