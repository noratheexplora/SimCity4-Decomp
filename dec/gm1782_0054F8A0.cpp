//@@block 0054F8A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct H7V3 { int a, b, c; };
struct H7F3 { float a, b, c; };
struct H7Inner { V1 V1 V1 virtual H7F3 **Get3(int, int); V4 V1 virtual void Set9(int, int, int, void *, int *, int); };
struct H7Occ { V16 V16 V16 V1 virtual H7Inner *Get49(); };
struct H7Auto { V64 V64 V1 V1 V1 virtual char Init(H7Occ *, int, int); char pad[0x1e4]; char flag; void FUN_0054e690(int); };
struct H7Mgr {
    V4 V4 virtual void Destroy(H7Auto *, int); V4 V1 V1 virtual H7Auto *Create(int, H7F3 *, int, H7V3 *, int, int, int);
    char pad[0x4c];
    char m50[0xa8c - 0x50];
    int a8c;
    void FUN_0054dd50(int, H7Occ *, int, H7V3 *);
    char FUN_0054d150(H7Auto *);
    H7Auto *f(H7Occ *, char, int, int, char, int);
};
#pragma code_seg(".text$0054F8A0")
H7Auto *H7Mgr::f(H7Occ *occ, char a2, int a3, int a4, char a5, int a6)
{
    int key = 0;
    H7Auto *res = 0;
    if (occ)
    {
        H7Inner *in = occ->Get49();
        if (!in)
        {
            return 0;
        }
        if (!a6)
        {
            a6 = a8c;
        }
        in->Set9(a6, 0xff, 0xff, m50, &key, 0);
        H7F3 **pp = in->Get3(key, 0);
        H7F3 v;
        v.a = 0;
        v.b = 0;
        v.c = 0;
        if (pp)
        {
            H7F3 *q = *pp;
            v.a = q->a;
            v.b = q->b;
            v.c = q->c;
        }
        H7V3 w;
        w.a = 0;
        w.b = 0;
        w.c = 0;
        FUN_0054dd50(a3, occ, a5 ? 7 : 0, &w);
        if (!w.c)
        {
            return 0;
        }
        if (a3 != 0x4002 && a3 != 0x4001)
        {
            w.a = 0;
            w.b = 0;
            w.c = 0;
        }
        res = Create(a3, &v, a4, &w, 0, 0, 0);
        if (res)
        {
            if (FUN_0054d150(res))
            {
                res->FUN_0054e690(7);
                if (res->Init(occ, key, 0))
                {
                    res->flag = a2;
                    return res;
                }
            }
            Destroy(res, 1);
            res = 0;
        }
    }
    return res;
}
#pragma code_seg()
