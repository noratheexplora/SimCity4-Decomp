//@@block 005D94C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct K21 { unsigned a, b, c; };
struct Rec21 { virtual bool QI(unsigned, void*); V1 virtual void Release(); };
struct If21 { V1 V1 virtual void Release(); V4 V1 V1 virtual bool s9(void*); };
struct DB21 { V1 virtual void AddRef(); virtual void Release(); V16 V1 V1 virtual bool s21(K21*, Rec21**, int); V1 V1 virtual void s24(Rec21*); };
struct AL21 { int vt; DB21* db; If21* f8; int fc; bool F(DB21* d, unsigned a, unsigned b, unsigned c); };
#pragma code_seg(".text$005D94C0")
bool AL21::F(DB21* d, unsigned a, unsigned b, unsigned c)
{
    bool r = false;
    if (d)
    {
        db = d;
        d->AddRef();
        K21 k;
        k.a = a; k.b = b; k.c = c;
        Rec21* rec;
        if (db->s21(&k, &rec, 1))
        {
            if (rec->QI(0xc56b8f08, &f8))
            {
                r = f8->s9(&fc);
                if (!r)
                {
                    f8->Release();
                    f8 = 0;
                    db->s24(rec);
                    db->Release();
                    db = 0;
                }
            }
            rec->Release();
        }
    }
    return r;
}
#pragma code_seg()





