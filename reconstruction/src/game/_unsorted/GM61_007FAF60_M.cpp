struct G61Q_007FAF60 { virtual void v0_007FAF60(); virtual void AddRef_007FAF60(); bool Base_007FAF60(unsigned id_007FAF60, void **out_007FAF60); bool M_007FAF60(unsigned id_007FAF60, void **out_007FAF60); };
#pragma code_seg(".text$007FAF60")
bool G61Q_007FAF60::M_007FAF60(unsigned id_007FAF60, void **out_007FAF60)
{
    if (id_007FAF60 == 0xa818edd8) {
        *out_007FAF60 = (char *)this - 8;
        AddRef_007FAF60();
        return true;
    }
    return Base_007FAF60(id_007FAF60, out_007FAF60);
}
#pragma code_seg()
