struct C86_0057F480 { virtual void a0(); virtual void AddRef(); int sub; bool M(unsigned id, void **out); };
#pragma code_seg(".text$0057F480")
bool C86_0057F480::M(unsigned id, void **out)
{
    *out = 0;
    switch (id) {
    case 0x22223ba4: *out = this; break;
    case 0x29b5ab88: *out = this ? (void*)&sub : 0; break;
    }
    if (*out) {
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
