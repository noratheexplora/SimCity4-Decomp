struct B365t_0080EEA0 { bool QI99(unsigned id, void **out); };
struct T365t_0080EEA0 {
    virtual void v0_0080EEA0();
    virtual void AddRef();
    char pad[0xd8 - 4 - 0];
    int *vb;
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$0080EEA0")
bool T365t_0080EEA0::QI(unsigned id, void **out)
{
    if (id != 0x452294aa)
    {
        void ** c_18 = out;
        return ((B365t_0080EEA0 *)this)->QI99(id, c_18);
    }
    *out = !this ? 0 : (char *)this + 0xd8 + vb[1];
    AddRef();
    return true;
}
#pragma code_seg()
