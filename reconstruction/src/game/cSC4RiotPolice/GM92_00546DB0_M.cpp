struct G92O_00546DB0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void V14(unsigned char); virtual void d6(); virtual void V1c(int); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void V30(int); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual bool V48();  };
void __cdecl G92F_005D99A0(G92O_00546DB0 *, int);
void __cdecl G92G_005D9FD0(G92O_00546DB0 *, unsigned char);
struct G92X_00546DB0 { char p[0x268]; int f268; int f26c; unsigned char f270; unsigned char f271; bool Base_00544650(G92O_00546DB0 *); bool W(G92O_00546DB0 *s); };
#pragma code_seg(".text$00546DB0")
bool G92X_00546DB0::W(G92O_00546DB0 *s)
{
    s->V1c(2);
    if (Base_00544650(s)) {
        G92F_005D99A0(s, f268);
        s->V30(f26c);
        s->V14(f270);
        G92G_005D9FD0(s, f271);
    }
    return !s->V48();
}
#pragma code_seg()
