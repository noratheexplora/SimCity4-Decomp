//@@block 005D95B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct K22 { unsigned a, b, c; };
struct Rec22 { virtual bool QI(unsigned, void*); V1 virtual void Release(); };
struct If22 { V1 V1 virtual void Release(); V16 V4 V4 V4 V1 V1 virtual bool s33(unsigned short); };
struct DB22 { V1 virtual void AddRef(); virtual void Release(); V16 V1 V1 virtual bool s21(K22*, Rec22**, int); V1 V1 virtual void s24(Rec22*); };
struct AL22 { int vt; DB22* db; If22* f8; unsigned short s; bool F(DB22* d, unsigned a, unsigned b, unsigned c, unsigned short ss); };
#pragma code_seg(".text$005D95B0")
bool AL22::F(DB22* d, unsigned a, unsigned b, unsigned c, unsigned short ss)
{
    bool r = false;
    s = ss;
    if (d)
    {
        db = d;
        d->AddRef();
        K22 k;
        k.a = a; k.b = b; k.c = c;
        Rec22* rec;
        if (db->s21(&k, &rec, 3))
        {
            if (rec->QI(0xc56b8f08, &f8))
            {
                r = f8->s33(s);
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






