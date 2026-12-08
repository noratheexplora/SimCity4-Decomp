//@@block 004555F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Str;
struct DB { V1 virtual void s1(); virtual void s2(); V1 virtual void s4(); V1 virtual char s6(int,int); V4 virtual void s11(Str*); };
struct Seg { V1 V1 V1 virtual DB* s3(); V1 V1 V1 virtual char s7(); Seg* FUN_005d3740(); };
struct Key { V1 virtual void s1(); virtual void s2(); };
struct Str { Key* FUN_00408be0(Str*,int,int); };
struct Msg { V1 virtual void s1(); virtual void s2(); V1 V1 virtual void s5(unsigned); V4 V1 V1 virtual void s12(DB*); V4 virtual void s17(Key*); Msg* FUN_009134d6(); };
struct Srv { V1 V1 V1 virtual void s3(Msg*); };
struct Rend { V16 V4 V4 V4 virtual void s28(DB*); V4 V4 V4 V1 V1 virtual void s43(); };
struct Sim { V1 V1 virtual void s2(); virtual void s3(); V1 V1 virtual void s6(int); V4 virtual void s11(Str*); V1 V1 V1 virtual void s15(int); };
struct CityObj { V16 V4 V4 V1 V1 V1 virtual int s27(); };
struct City { CityObj* o; };
struct Snd { V1 virtual void s1(); virtual void s2(); V1 virtual void s4(int,int,int); virtual void s5(int,int,int); };
struct Scr { char FUN_004e0e70(); char FUN_004e0dd0(); };
struct Cursor { char b[4]; void FUN_00891d9a(int); void FUN_00891dca(); };
struct Flush { char b[32]; void FUN_005f8630(int); void FUN_005f90d0(); };
struct Stream { char p[8]; long f8; unsigned short fc; unsigned short pad; void FUN_005d9e70(DB*,unsigned,unsigned,int); char FUN_005d9670(); void FUN_005d9c30(); };
struct MRef { Msg* p; void FUN_004f20c0(Msg*); };
struct Prim { char FUN_00454620(int,DB*); unsigned char FUN_00449af0(Sim*,unsigned,int,int,int); short FUN_00454a10(); };
void* FUN_005e55e0(int);
void* FUN_009133da(int);
unsigned FUN_005dbf30(DB*);
extern Srv* DAT_00b43ccc;
extern Rend* DAT_00b43ca8;
extern Snd* DAT_00b43c94;
__forceinline Msg* NewMsg() { void* m = FUN_009133da(0x2c); return m ? ((Msg*)m)->FUN_009134d6() : 0; }
struct App {
    V4 V4 V4 V1 V1 virtual void s14();
    char p4[0x40];
    Scr* m44;
    int m48;
    City* m4c;
    Sim* m50;
    char p54[0x648-0x54];
    DB* m648;
    char FUN_004555f0(Str* path, City* city);
};
#define PR ((Prim*)((char*)this-0xc))
#pragma code_seg(".text$004555F0")
char App::FUN_004555f0(Str* path, City* city)
{
    char ok = 0;
    if (m50 != 0)
        s14();
    m4c = city;
    Cursor cur;
    cur.FUN_00891d9a(0xf);
    Flush fl;
    fl.FUN_005f8630(1000);
    void* mem = FUN_005e55e0(0x1dc);
    Seg* seg = mem ? ((Seg*)mem)->FUN_005d3740() : 0;
    DB* db = seg->s3();
    db->s1();
    db->s4();
    db->s11(path);
    if (db->s6(1, 0))
    {
        unsigned ver = FUN_005dbf30(db);
        if (ver < 0x3e || ver > 0x41)
            goto bad;
        void* km = FUN_005e55e0(0x14);
        Key* key = km ? ((Str*)km)->FUN_00408be0(path, 0, -1) : 0;
        key->s1();
        Srv* srv = DAT_00b43ccc;
        void* mm = FUN_009133da(0x2c);
        Msg* m1 = mm ? ((Msg*)mm)->FUN_009134d6() : 0;
        if (m1)
            m1->s1();
        m1->s5(0x26c63340);
        m1->s12(db);
        m1->s17(key);
        srv->s3(m1);
        m648 = db;
        db->s1();
        DAT_00b43ca8->s28(db);
        if (seg->s7())
        {
            Stream st;
            st.FUN_005d9e70(db, 0x49dd6f4c, 0x49dd6f4e, 1);
            if (st.FUN_005d9670() && st.fc == 1 && PR->FUN_00454620(st.f8, db))
            {
                int a = m4c->o->s27();
                m50->s6(a);
                m50->s11(path);
                m50->s15(0);
                m44->FUN_004e0e70();
                m44->FUN_004e0dd0();
                Msg* m2;
                {
                    MRef r2;
                    r2.FUN_004f20c0(NewMsg());
                    m2 = r2.p;
                }
                m2->s5(0x26c63341);
                m2->s12(db);
                m2->s17(key);
                srv->s3(m2);
                Msg* m3;
                {
                    MRef r3;
                    r3.FUN_004f20c0(NewMsg());
                    m3 = r3.p;
                }
                m3->s5(0x26c63342);
                m3->s12(db);
                m3->s17(key);
                srv->s3(m3);
                PR->FUN_00449af0(m50, 0x26d31ec0, 0, 0, 0);
                m50->s3();
                PR->FUN_00449af0(m50, 0x2b96b3ea, 0, 0, 1);
                PR->FUN_00449af0(m50, 0x26d31ec1, 0, 0, 1);
                PR->FUN_00449af0(m50, 0xab96b05f, 0, 0, 1);
                PR->FUN_00449af0(m50, 0xea8ae29a, 0, 0, 1);
                ok = 1;
                m3->s2();
                m2->s2();
            }
            st.FUN_005d9c30();
        }
        key->s2();
        if (!ok && m50)
        {
            m50->s2();
            m50 = 0;
        }
        m1->s2();
        if (!ok)
        {
        bad:
            PR->FUN_00454a10();
        }
    }
    db->s2();
    Snd* snd = DAT_00b43c94;
    if (snd)
    {
        snd->s1();
        snd->s4(0x64, 0x1f4, 0x1388);
        snd->s5(0x64, 0x1f4, 0x1388);
        snd->s2();
    }
    if (DAT_00b43ca8)
        DAT_00b43ca8->s43();
    fl.FUN_005f90d0();
    cur.FUN_00891dca();
    return ok;
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
// improves: 004555F0
