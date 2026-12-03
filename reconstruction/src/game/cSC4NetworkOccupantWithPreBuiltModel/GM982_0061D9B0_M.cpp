//@@block 0061D9B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Strm { V4 V1 virtual char f14(void *v); V1 virtual char R16(unsigned short *v); V1 virtual char R32(unsigned *v); V1 V1 virtual char RF(float *v); V4 V1 virtual bool Fail(); };
struct NO {
    char p0[0x170]; float m170, m174, m178; char p17c[0x194 - 0x17c]; unsigned m194; float m198, m19c, m1a0, m1a4; unsigned m1a8; char m1ac[4];
    bool BRead(Strm *s); bool Read(Strm *s);
};
#pragma code_seg(".text$0061D9B0")
bool NO::Read(Strm *s)
{
    unsigned short ver;
    s->R16(&ver);
    if (ver < 3 || ver > 4) return false;
    if (BRead(s)) {
        s->RF(&m170);
        s->RF(&m174);
        s->RF(&m178);
        unsigned tmp;
        if (ver < 4) {
            s->R32(&tmp); s->R32(&tmp); s->R32(&tmp);
            s->R32(&tmp); s->R32(&tmp); s->R32(&tmp);
        }
        s->R32(&m1a8);
        s->f14(m1ac);
        s->R32(&m194);
        if (m194) {
            s->RF(&m198);
            s->RF(&m19c);
            s->RF(&m1a0);
            s->RF(&m1a4);
        }
        if (ver < 4) s->R32(&tmp);
    }
    return !s->Fail();
}
#pragma code_seg()


