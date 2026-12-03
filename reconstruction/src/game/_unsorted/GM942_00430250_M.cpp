//@@block 00430250
struct C805 { virtual void a0(); virtual void AddRef(); int sub; bool M(unsigned id, void **out); };
struct C430 { virtual void a0(); virtual void AddRef(); int sub; int sub2; bool M(unsigned id, void **out); };
struct S9457 { bool F9457c6(unsigned id, void **out); };
#pragma code_seg(".text$00430250")
bool C430::M(unsigned id, void **out)
{
    *out = 0;
    switch (id)
    {
        case 0x22e85d8e:
        *out = this;
        break;
        case 0x452294aa:
        *out = this ? (void*)&sub : 0;
        default:
        break;
        return ((S9457*)&sub2)->F9457c6(id, out);
    }
    if (!(!(*out)))
    {
        AddRef();
        return true;
    }
    return ((S9457*)&sub2)->F9457c6(id, out);
}

#pragma code_seg()
#pragma code_seg()





