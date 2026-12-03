//@@block 0043F870
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IStr { V4 V1 virtual char* ToChar(); };
struct Msg { int type; int sub; IStr* s; };
struct CmdLine {
    V16 virtual IStr* Arg(int);
    void FUN_00914e14(char*);
    int FUN_00913e8a();
    void FUN_00419490();
};
struct RStr {
    void* vt; char* start; char* finish; char* eos; int x;
    void FUN_00408be0(IStr*, int, int);
    void FUN_0090eac5();
};
char __cdecl FUN_00418a40(void*, const char*);
int __cdecl FUN_0090fe93(char*);
void __cdecl FUN_0090cf63(void*);
extern char DAT_00a80810;
struct Base { V4 V1 virtual void s5(); virtual void s6(int); V4 V4 V1 V1 virtual void s17(int,int); };
struct A8c { V16 V4 V1 V1 virtual void s22(int); };
struct A90 { V64 V1 V1 virtual void s66(int); };
struct App { V4 V4 V1 virtual void s9(int,int); V16 V4 V4 V1 virtual A8c* s35(); virtual A90* s36(); };
extern App* DAT_00b43c94;
struct Ui { void FUN_00443bd0(); };
struct Tut {
    char p0[0x17]; char b17; int i18; int id1c; int p20; char b24; char p25[0x13]; Ui* p38;
    char DoMessage(Msg*);
};
#define CMD ((CmdLine*)cb)
#pragma code_seg(".text$0043F870")
char Tut::DoMessage(Msg* m)
{
    int cb[0xf];
    RStr s;
    int id;
    Base* b;
    if (m->type == 0x230e27ac) {
        CMD->FUN_00914e14(m->s->ToChar());
        if (m->sub == 0x6a382baf) {
            if (CMD->FUN_00913e8a() == 3) {
                s.FUN_00408be0(CMD->Arg(1), 0, -1);
                s.FUN_0090eac5();
                if (FUN_00418a40(&s.start, "reset")) {
                    id = FUN_0090fe93(CMD->Arg(2)->ToChar());
                    if (DAT_00b43c94 != 0) {
                        DAT_00b43c94->s35()->s22(id);
                        b = (Base*)((char*)this - 8);
                        b->s5();
                        b->s17(id, 0);
                    }
                } else if (FUN_00418a40(&s.start, "save")) {
                    id = FUN_0090fe93(CMD->Arg(2)->ToChar());
                    if (id != 0 && id != -1) {
                        b17 = 1;
                        id1c = id;
                        i18 = 0;
                        b24 = 0;
                        DAT_00b43c94->s36()->s66(id);
                        DAT_00b43c94->s9(1, 0);
                    }
                } else if (FUN_00418a40(&s.start, "step")) {
                    id = FUN_0090fe93(CMD->Arg(2)->ToChar());
                    ((Base*)((char*)this - 8))->s17(id1c, id);
                }
            } else {
                if (CMD->FUN_00913e8a() != 2) goto done;
                s.FUN_00408be0(CMD->Arg(1), 0, -1);
                s.FUN_0090eac5();
                if (FUN_00418a40(&s.start, "save")) {
                    DAT_00b43c94->s36()->s66(id1c);
                    DAT_00b43c94->s9(1, 0);
                } else if (FUN_00418a40(&s.start, "next")) {
                    if (p38 != 0) p38->FUN_00443bd0();
                } else if (FUN_00418a40(&s.start, "quit")) {
                    if (p38 != 0) ((Base*)((char*)this - 8))->s6(0);
                } else if (FUN_00418a40(&s.start, "reset")) {
                    if (DAT_00b43c94 != 0) {
                        DAT_00b43c94->s35()->s22(id1c);
                        b = (Base*)((char*)this - 8);
                        b->s5();
                        b->s17(id1c, 0);
                    }
                }
            }
            s.vt = &DAT_00a80810;
            if (s.start != 0) FUN_0090cf63(s.start);
        }
done:
        CMD->FUN_00419490();
    }
    return 1;
}
#pragma code_seg()


