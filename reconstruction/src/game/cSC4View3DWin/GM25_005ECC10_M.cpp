struct G25X { int a; void F5E89B0(); };
struct G25Y { int a, b; bool Q(unsigned id, void **out); };
struct G25T { virtual void v0(); virtual void AddRef(); G25Y y4; G25X x; bool Q(unsigned id, void **out); };
#pragma code_seg(".text$005ECC10")
bool G25T::Q(unsigned id, void **out)
{
    if (id == 0x9820792) { *out = this; x.F5E89B0(); return true; }
    if (id == 0x2977aa49) { *out = this; AddRef(); return true; }
    return y4.Q(id, out);
}
#pragma code_seg()
