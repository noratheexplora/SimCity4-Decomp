struct C86_0047A830 { virtual void a0(); virtual void AddRef(); char pad[0x124]; int sub; bool M(unsigned id, void **out); bool Base(unsigned id, void **out); };
#pragma code_seg(".text$0047A830")
bool C86_0047A830::M(unsigned id, void **out)
{
    if (id == 0xC6AE7085) {
        *out = this ? (void*)&sub : 0;
        AddRef();
        return true;
    }
    return Base(id, out);
}
#pragma code_seg()
