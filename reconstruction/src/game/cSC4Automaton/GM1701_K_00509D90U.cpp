struct OS_509D90_00509D90 {
    virtual void p0_00509D90(); virtual void p1(); virtual void p2_00509D90(); virtual void p3_00509D90(); virtual void p4_00509D90(); virtual void SetUint8(unsigned char a);
    virtual void p6_00509D90(); virtual void SetUint16_00509D90(int a); virtual void SetSint32(int a); virtual void SetUint32_00509D90(int a);
    virtual void p10_00509D90(); virtual void p11_00509D90(); virtual void SetFloat32(int a); virtual void p13_00509D90();
    virtual void p14_00509D90(); virtual void p15_00509D90(); virtual void p16_00509D90(); virtual void p17_00509D90(); virtual bool GetError();
};
void __cdecl F5da580_509D90_00509D90(OS_509D90_00509D90* s, void* p);
struct Base_509D90_00509D90 { char pad[0x28]; bool BaseWrite_00509D90(OS_509D90_00509D90* s); };
struct W509D90_00509D90 : Base_509D90_00509D90 { char f28[12]; int f34, f38; bool Write(OS_509D90_00509D90* s); };
struct W509DE0_00509D90 : Base_509D90_00509D90 { int f28, f2c; unsigned char f30; bool Write(OS_509D90_00509D90* s); };
struct W509E30_00509D90 : Base_509D90_00509D90 { int f28, f2c; bool Write(OS_509D90_00509D90* s); };
struct W509E70_00509D90 : Base_509D90_00509D90 { int f28, f2c, f30, f34, f38; bool Write(OS_509D90_00509D90* s); };
struct W509EE0_00509D90 : Base_509D90_00509D90 { int f28; bool Write(OS_509D90_00509D90* s); };
#pragma code_seg(".text$00509D90")
bool W509D90_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    F5da580_509D90_00509D90(s, f28);
    s->SetFloat32(*(int*)&f34);
    s->SetFloat32(*(int*)&f38);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509DE0")
bool W509DE0_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetSint32(f28);
    s->SetSint32(f2c);
    s->SetUint8(f30);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509E30")
bool W509E30_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetFloat32(*(int*)&f28);
    s->SetFloat32(*(int*)&f2c);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509E70")
bool W509E70_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetFloat32(*(int*)&f28);
    s->SetFloat32(*(int*)&f34);
    s->SetFloat32(*(int*)&f30);
    s->SetFloat32(*(int*)&f2c);
    s->SetFloat32(*(int*)&f38);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509EE0")
bool W509EE0_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetFloat32(*(int*)&f28);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg()
