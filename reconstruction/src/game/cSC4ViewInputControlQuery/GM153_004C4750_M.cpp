
struct G153Fv_004C4750 { float F005f4250(float v); };
struct G153Mgr_004C4750 {
    virtual void a0();
    virtual void a4();
    virtual void a8();
    virtual void ac();
    virtual void a10();
    virtual void a14();
    virtual void a18();
    virtual float Get(int a, int b);
};
struct G153Svc_004C4750 {
    virtual void b0();
    virtual void b4();
    virtual void b8();
    virtual void bc();
    virtual void b10();
    virtual void b14();
    virtual void b18();
    virtual void b1c();
    virtual void b20();
    virtual void b24();
    virtual void b28();
    virtual void b2c();
    virtual void b30();
    virtual void b34();
    virtual void b38();
    virtual void b3c();
    virtual void b40();
    virtual void b44();
    virtual void b48();
    virtual void b4c();
    virtual void b50();
    virtual void b54();
    virtual void b58();
    virtual void b5c();
    virtual void b60();
    virtual void b64();
    virtual void b68();
    virtual void b6c();
    virtual void b70();
    virtual void b74();
    virtual void b78();
    virtual void b7c();
    virtual void b80();
    virtual void b84();
    virtual void b88();
    virtual void b8c();
    virtual void b90();
    virtual void b94();
    virtual void b98();
    virtual G153Mgr_004C4750 *GetMgr();
};
struct G153_004C4750 {
    virtual void c0();
    virtual void c4();
    virtual void c8();
    virtual void cc();
    virtual void c10();
    virtual void c14();
    virtual void c18();
    virtual void c1c();
    virtual void c20();
    virtual void c24();
    virtual void c28();
    virtual void c2c();
    virtual void c30();
    virtual void c34();
    virtual void c38();
    virtual void c3c();
    virtual void c40();
    virtual void c44();
    virtual void c48();
    virtual void c4c();
    virtual void c50();
    virtual void c54();
    virtual void c58();
    virtual void c5c();
    virtual void c60();
    virtual void c64();
    virtual void c68();
    virtual void c6c();
    virtual void c70();
    virtual void c74();
    virtual void Bounds(int k, int *lo, int *hi);
    char pad[0x74 - 4];
    G153Fv_004C4750 *f74;
};
extern G153Svc_004C4750 *DAT_00b43da4;
#pragma code_seg(".text$004C4750")
int __cdecl RateSubjectiveSchoolGrade_153(G153_004C4750 *o, int a, int b, int *out)
{
    int lo, hi;
    o->Bounds(2, &lo, &hi);
    if (o->f74) {
        float v = DAT_00b43da4->GetMgr()->Get(a, b);
        int r = (int)o->f74->F005f4250(v);
        if (r < lo) {
            *out = -r;
            return 0;
        }
        if (r >= hi) {
            *out = r / 2;
            return 2;
        }
    }
    *out = 0;
    return 1;
}
#pragma code_seg()
