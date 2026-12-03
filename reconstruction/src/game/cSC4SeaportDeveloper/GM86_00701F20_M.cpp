struct M86_00701F20 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual unsigned V4(); };
struct P86_00701F20 { void F_006E9BD0(); void F_00701BB0(); };
struct C86_00701F20 { char pad[0x5c]; char f5c; bool M(M86_00701F20 *m); bool F_006EA1C0(M86_00701F20 *m); };
#pragma code_seg(".text$00701F20")
bool C86_00701F20::M(M86_00701F20 *m)
{
    switch (m->V4()) {
    case 0x6a3b0afd:
        ((P86_00701F20*)((char*)this - 8))->F_00701BB0();
        f5c = 1;
        break;
    case 0x8a394dc4:
        ((P86_00701F20*)((char*)this - 4))->F_006E9BD0();
        break;
    default:
        return F_006EA1C0(m);
    }
    return true;
}
#pragma code_seg()
