//@@block 006F8360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Val_6F83_006F8360 { int v; };
struct Key_6F83_006F8360 { int k; int pad[6]; Val_6F83_006F8360 zero; Key_6F83_006F8360() { zero.v = 0; } };

extern Val_6F83_006F8360 G_b0d440_006F8360;
struct Src_6F83_006F8360 { V4 V1 V1 virtual int Id(); };
struct Res_6F83_006F8360 { V4 V4 V1 V1 virtual Val_6F83_006F8360 *Value(); V16 V1 virtual bool IsDefault(int id, unsigned type); };
struct Db_6F83_006F8360 { V16 V4 V4 V4 virtual Res_6F83_006F8360 *Get(int key);
    V16 V4 V1 V1 virtual bool Find(int id, unsigned type, Key_6F83_006F8360 *key); };
struct Own_6F83_006F8360
{
    char pad[0xd0];
    Db_6F83_006F8360 *db;
    void Lookup(Src_6F83_006F8360 *src, Val_6F83_006F8360 *out1, Val_6F83_006F8360 *out2, bool alt);
};
#pragma code_seg(".text$006F8360")
void Own_6F83_006F8360::Lookup(Src_6F83_006F8360 *src, Val_6F83_006F8360 *out1, Val_6F83_006F8360 *out2, bool alt)
{
    int id = src->Id();
    unsigned t1 = alt ? 0xEA5654B6 : 0xCA565486;
    unsigned t2 = alt ? 0x4A5654BA : 0xEA56549E;
    Key_6F83_006F8360 key;
    if (db->Find(id, t1, &key))
    {
        Res_6F83_006F8360 *r = db->Get(key.k);
        if (r)
        {
            if (r->IsDefault(id, t1))
                *out1 = key.zero;
            else
                *out1 = *r->Value();
            if (db->Find(id, t2, &key))
            {
                r = db->Get(key.k);
                if (r)
                    {
                        if (r->IsDefault(id, t2))
                            *out2 = key.zero;
                        else
                            *out2 = *r->Value();
                    }
            }
            else
                *out2 = G_b0d440_006F8360;
        }
    }
    else
    {
        *out1 = G_b0d440_006F8360;
        *out2 = G_b0d440_006F8360;
    }
}
#pragma code_seg()


