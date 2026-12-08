//@@block 005FC420
extern const float DAT_00aa66f0;
struct G225O_005FC420 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void Done(int a);
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual float Num(int i);
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void SetA(int a);
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void SetB(int a);
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual bool IsVec(int i);
    virtual void V73();
    virtual bool IsErr(int i);
};
struct G225V_005FC420 { int* b; int* e; int* c; };
void __cdecl FUN_0090cf63(void* p);
struct G225FV_005FC420 { int* b; int* e; int* c; G225FV_005FC420() : b(0), e(0), c(0) {} ~G225FV_005FC420() { FUN_0090cf63(b); } };
void __cdecl G225F_005fc210(G225O_005FC420* o, G225FV_005FC420& v, int i);
#pragma code_seg(".text$005FC420")
bool __cdecl G225_005FC420(G225O_005FC420* o, int a, int* out, int b)
{
    o->SetA(a);
    o->SetB(b);
    if (o->IsErr(-1))
    {
        o->Done(1);
        return false;
    }
    if (o->IsVec(-1))
    {
        G225FV_005FC420 v;
        G225F_005fc210(o, v, -1);
        int x = v.b[0];
        out[0] = x;
        if ((unsigned)(v.e - v.b) > 1)
            out[1] = v.b[1];
        else
            out[1] = x;
    }
    else
    {
        float t = o->Num(-1) + DAT_00aa66f0;
        int r = *(int*)&t + 0xb4c00000;
        out[0] = r;
        out[1] = r;
    }
    o->Done(1);
    return true;
}
#pragma code_seg()


