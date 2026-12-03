struct G80U_00525100 { virtual void u0(); virtual void u1(); virtual void Release(); };
struct G80M_00525100 { virtual bool QI(unsigned iid, void *out); };
struct G80X_00525100 { char pad[0xa50]; G80M_00525100 *m; G80U_00525100 *Get(); };
#pragma code_seg(".text$00525100")
G80U_00525100 *G80X_00525100::Get()
{
    G80M_00525100 *q = m;
    G80U_00525100 *r = 0;
    if (q) {
        if (q->QI(0xa9b40f05, &r))
            r->Release();
    }
    return r;
}
#pragma code_seg()
