// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct S86_0086C8A0_0086C8A0 { char pad[0x28]; int rate; int vol; int out; };
extern "C" void F86_0086C8A0_0086C8A0(S86_0086C8A0_0086C8A0 *s, int v);
#pragma code_seg(".text$0086C8A0")
extern "C" void F86_0086C8A0_0086C8A0(S86_0086C8A0_0086C8A0 *s, int v)
{
    s->vol = v;
    s->out = (s->rate * v / 1000) & 0xfffff0;
}
#pragma code_seg()
