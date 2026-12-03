struct P { virtual void a0(); virtual void AddRef(); int p4; };
struct Q { virtual void q(); };
struct R { virtual void r(); };
struct C : P, Q, R { bool M(unsigned id, void **out); };
bool __stdcall Base(unsigned id, void **out);
#pragma code_seg(".text$004C44E0")
bool C::M(unsigned id, void **out)
{
    void ** c_13 = *(void ** volatile*)&out;
    *c_13 = 0;
    if (id == 0x22e85d8e)
    {
        *c_13 = (Q*)this;
    }
    else
    {
        if (id == 0x452294aa)
        {
            *c_13 = (R*)this;
        }
    }
    if (*c_13)
    {
        AddRef();
        return true;
    }
    return Base(id, c_13);
}
#pragma code_seg()
