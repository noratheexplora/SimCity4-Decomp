struct G177_Strm_006F7B00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void M14(unsigned char a);
    virtual void v6(); virtual void v7();
    virtual void M20(int a);
    virtual void M24(int a);
    virtual void v10(); virtual void v11();
    virtual void M30(int a);
};
struct G177_D_006F7B00 {
    int a, b, c, d, e;
    char pad[0x44 - 0x14];
    unsigned char f44;
    int f48, f4c, f50, f54, f58, f5c;
};
struct G177_X_006F7B00 {
    bool Write(G177_Strm_006F7B00 *s, G177_D_006F7B00 *d);
};
void __cdecl G177_Sub_005D99A0(G177_Strm_006F7B00 *s, int v);
#pragma code_seg(".text$006F7B00")
bool G177_X_006F7B00::Write(G177_Strm_006F7B00 *s, G177_D_006F7B00 *d)
{
    s->M30(d->a);
    s->M30(d->b);
    s->M30(d->c);
    s->M20(d->d);
    s->M30(d->e);
    s->M14(d->f44);
    s->M20(d->f48);
    G177_Sub_005D99A0(s, d->f4c);
    G177_Sub_005D99A0(s, d->f50);
    s->M30(d->f54);
    s->M30(d->f58);
    s->M24(d->f5c);
    return true;
}
#pragma code_seg()
