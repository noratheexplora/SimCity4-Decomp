struct G228_Rel_004B8A00 { virtual bool QI(unsigned id, void* out); virtual int AddRef(); virtual int Release(); };
struct G228_Obj_004B8A00 {
 virtual void p0(); virtual void p1(); virtual int Release();
 virtual G228_Rel_004B8A00* Get();
};
struct G228_Svc_004B8A00 {
 virtual void p0();
 virtual void p1();
 virtual void p2();
 virtual void p3();
 virtual void p4();
 virtual void p5();
 virtual void p6();
 virtual void p7();
 virtual void p8();
 virtual void p9();
 virtual void p10();
 virtual void p11();
 virtual void p12();
 virtual void p13();
 virtual void p14();
 virtual void p15();
 virtual void p16();
 virtual void p17();
 virtual void p18();
 virtual void p19();
 virtual void p20();
 virtual void p21();
 virtual void p22();
 virtual void p23();
 virtual void p24();
 virtual void p25();
 virtual void p26();
 virtual void p27();
 virtual void p28();
 virtual void p29();
 virtual void p30();
 virtual void p31();
 virtual void p32();
 virtual void p33();
 virtual void p34();
 virtual void p35();
 virtual void p36();
 virtual void p37();
 virtual void p38();
 virtual void p39();
 virtual void p40();
 virtual void p41();
 virtual void p42();
 virtual void p43();
 virtual void p44();
 virtual void p45();
 virtual void p46();
 virtual void p47();
 virtual void p48();
 virtual void p49();
 virtual void p50();
 virtual void p51();
 virtual void p52();
 virtual void p53();
 virtual void p54();
 virtual void p55();
 virtual void p56();
 virtual void p57();
 virtual void p58();
 virtual void p59();
 virtual void p60();
 virtual void p61();
 virtual void p62();
 virtual void p63();
 virtual void p64();
 virtual char Look(int a, int b, G228_Obj_004B8A00* c, G228_Obj_004B8A00** out);
};
extern G228_Svc_004B8A00* DAT_00b43dd0;
struct G228_004B8A00 {
 char pad[0x3c]; G228_Obj_004B8A00* obj; char pad2[0x94-0x40]; char flag;
 unsigned char Run(int a1, int a2, void* a3);
};
#pragma code_seg(".text$004B8A00")
unsigned char G228_004B8A00::Run(int a1, int a2, void* a3)
{
    bool r = false;
    flag = 0;
    G228_Svc_004B8A00* c_4 = DAT_00b43dd0;
    if (c_4)
    {
        G228_Obj_004B8A00* o;
        if (o = 0, c_4->Look(a1, a2, obj, &o))
        {
            G228_Rel_004B8A00* p = o->Get();
            if (p && p->QI(0x26bb767e, a3))
            {
                G228_Rel_004B8A00* t = 0;
                flag = p->QI(0x4b44fbe2, &t);
                r = true;
                if (t)
                {
                    t->Release();
                }
            }
            o->Release();
        }
    }
    return r;
}
#pragma code_seg()
