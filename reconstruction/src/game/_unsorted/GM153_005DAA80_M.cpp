struct G153St_005DAA80 {
    virtual void a0();
    virtual void a4();
    virtual void a8();
    virtual void ac();
    virtual void a10();
    virtual void a14();
    virtual void a18();
    virtual void a1c();
    virtual void a20();
    virtual void W24(unsigned v);
    virtual void b28();
    virtual void b2c();
    virtual void W30(int v);
};
void __cdecl F005da680_153(G153St_005DAA80 *s, void *p);
#pragma code_seg(".text$005DAA80")
void __cdecl S3DTransformLegacySave_153(G153St_005DAA80 *s, const int *t)
{
    F005da680_153(s, (void *)(t + 1));
    s->W30(t[10]);
    s->W30(t[11]);
    s->W30(t[12]);
    s->W30(t[13]);
    s->W24(*(const unsigned char *)t);
}
#pragma code_seg()
