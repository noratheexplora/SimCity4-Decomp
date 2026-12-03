struct M647E40_00647E40 { void A(); void B(const void *); };
struct S647E40_00647E40 { char pad[0x14]; M647E40_00647E40 m; void F(); };
#pragma code_seg(".text$00647E40")
void S647E40_00647E40::F()
{
    M647E40_00647E40 *p = &m;
    if ((void *)this != (void *)p) {
        p->A();
        p->B(this);
    }
}
#pragma code_seg()

