struct cIGZUnk { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void Destroy(int); };
struct cSC4OrdinanceSimple { int pad0[2]; cIGZUnk base; char pad[0x18]; unsigned rc; unsigned Release(); };
#pragma code_seg(".text$0080C990")
unsigned cSC4OrdinanceSimple::Release()
{
    if (rc > 1)
        return --rc;
    base.Destroy(1);
    return 0;
}
#pragma code_seg()
