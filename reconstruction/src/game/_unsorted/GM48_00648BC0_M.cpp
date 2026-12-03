extern char G_00B46730;
void F_0065ae80();
struct C_00648BC0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual bool V14();
    void F00648a90();
    void F0065c070();
    bool M();
};
#pragma code_seg(".text$00648BC0")
bool C_00648BC0::M()
{
    if (!G_00B46730) F00648a90();
    if (!V14()) {
        F0065c070();
        F_0065ae80();
    }
    return true;
}
#pragma code_seg()
