struct G33S_006ce060 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void Fr(int); };
struct G33L_006ce060 { int Dec(); };
#pragma code_seg(".text$006CE060")
int G33L_006ce060::Dec()
{
    unsigned &c = *(unsigned*)((char*)this + 0x20);
    if (c > 1) return --c;
    ((G33S_006ce060*)((char*)this + 0x8))->Fr(1);
    return 0;
}
#pragma code_seg()
