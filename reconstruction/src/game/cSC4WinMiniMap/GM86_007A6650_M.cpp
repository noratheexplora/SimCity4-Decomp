struct C86_007A6650 { virtual void a0(); virtual void AddRef(); char pad[0xd4]; int sub; bool M(unsigned id, void **out); bool Base(unsigned id, void **out); };
#pragma code_seg(".text$007A6650")
bool C86_007A6650::M(unsigned id, void **out)
{
    if (id == 0xCA318385) {
        *out = this ? (void*)&sub : 0;
        AddRef();
        return true;
    }
    return Base(id, out);
}
#pragma code_seg()
