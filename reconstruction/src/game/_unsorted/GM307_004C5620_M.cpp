struct Ref_004C5620 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
void __stdcall B_90da1e();
struct Obj_004C5620 {
    void *volatile vt0; int p4; void *volatile vt8; void *volatile vtc; Ref_004C5620 *volatile r; int volatile f14;
    Obj_004C5620 *Ctor(Ref_004C5620 *x);
};
void __fastcall BaseCtor_90da1e(Obj_004C5620*);
#pragma code_seg(".text$004C5620")
Obj_004C5620 *Obj_004C5620::Ctor(Ref_004C5620 *x)
{
    BaseCtor_90da1e(this);
    vt8 = (void*)0xa83524;
    vtc = (void*)0xa81174;
    vt0 = (void*)0xa90b6c;
    vt8 = (void*)0xa90b58;
    vtc = (void*)0xa90b48;
    r = 0;
    f14 = 0;
    Ref_004C5620 *old = r;
    if (x != old) {
        if (x) x->AddRef();
        r = x;
        if (old) old->Release();
    }
    r->AddRef();
    return this;
}
#pragma code_seg()
