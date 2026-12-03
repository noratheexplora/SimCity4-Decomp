//@@block 0079BFC0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl FUN_0090cf54_0079BFC0_0079BFC0(uint);
void __cdecl FUN_0090cf63_0079BFC0_0079BFC0(void*);
struct SStr_0079BFC0_0079BFC0 {
  char* b; char* e; char* c;
  __forceinline SStr_0079BFC0_0079BFC0() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_0079BFC0_0079BFC0(8); b = p; e = p; c = p + 8; *p = 0; }
  __forceinline ~SStr_0079BFC0_0079BFC0() { if (b) FUN_0090cf63_0079BFC0_0079BFC0(b); }
};
struct cRZString : SStr_0079BFC0_0079BFC0 { int x; V1 __forceinline cRZString() { x = 0; } __forceinline ~cRZString() {} };
struct HV_0079BFC0_0079BFC0 { cRZString* b; cRZString* e; void FUN_004522f0(const cRZString* s); };
extern HV_0079BFC0_0079BFC0 DAT_00b4dfdc_0079BFC0_0079BFC0;
struct Edit { V4 V1 virtual uint vf5(); V16 V16 V4 V1 V1 V1 virtual void GetText(cRZString*); V1 V1 V1 virtual void vf49(int, int, int); };
struct W4_0079BFC0_0079BFC0 { V16 V16 V4 V1 virtual void vf37(uint); };
struct KB_0079BFC0_0079BFC0 { V1 V1 V1 virtual bool IsDown(int); };
struct Cheat_0079BFC0_0079BFC0 { V16 V4 V1 V1 virtual void Check(cRZString*, int*); };
struct CB0_0079BFC0_0079BFC0 { V16 V1 V1 V1 virtual int vf19(const char*, uint, int); };
extern Cheat_0079BFC0_0079BFC0* DAT_00b43cac_0079BFC0_0079BFC0;
extern CB0_0079BFC0_0079BFC0* DAT_00b43cb0_0079BFC0_0079BFC0;
struct GZMsg_0079BFC0_0079BFC0 { uint type; };
struct cSC4CheatCodeEntryDialog_0079BFC0_0079BFC0 {
  int m0;
  W4_0079BFC0_0079BFC0* m4;
  KB_0079BFC0_0079BFC0* m8;
  char p0[0x110 - 0xc];
  Edit* m110;
  char p1[8];
  int m11c;
  bool FUN_0099ccf0_0079BFC0_0079BFC0(GZMsg_0079BFC0_0079BFC0* m);
  bool FUN_0079bb70_0079BFC0_0079BFC0(int);
  void FUN_0079bcd0_0079BFC0_0079BFC0(int);
  bool DoMessage(GZMsg_0079BFC0_0079BFC0* m);
};
#pragma code_seg(".text$0079BFC0")
bool cSC4CheatCodeEntryDialog_0079BFC0_0079BFC0::DoMessage(GZMsg_0079BFC0_0079BFC0* msg)
{
    uint t = msg->type;
    if (t != 0x11)
    {
        if (t == 0x9b1552d5)
        {
            cRZString s;
            Cheat_0079BFC0_0079BFC0* cm = DAT_00b43cac_0079BFC0_0079BFC0;
            int result = 0;
            if (cm)
            {
                m110->GetText(&s);
                if (s.e - s.b)
                {
                    cm->Check(&s, &result);
                    if (result == 0 && DAT_00b43cb0_0079BFC0_0079BFC0->vf19(s.b, s.e - s.b, 0) != 2)
                    {
                        result = -1;
                    }
                    if (result == 0)
                    {
                        FUN_0079bb70_0079BFC0_0079BFC0(1);
                    }
                    else
                    {
                        if (m8->IsDown(0x11) || m8->IsDown(0x10))
                        {
                            DAT_00b4dfdc_0079BFC0_0079BFC0.FUN_004522f0(&s);
                            m11c = DAT_00b4dfdc_0079BFC0_0079BFC0.e - DAT_00b4dfdc_0079BFC0_0079BFC0.b;
                            m110->vf49(0, 0, 0);
                            FUN_0079bb70_0079BFC0_0079BFC0(0);
                        }
                        else
                        {
                            DAT_00b4dfdc_0079BFC0_0079BFC0.FUN_004522f0(&s);
                            m11c = DAT_00b4dfdc_0079BFC0_0079BFC0.e - DAT_00b4dfdc_0079BFC0_0079BFC0.b;
                            FUN_0079bb70_0079BFC0_0079BFC0(0);
                            FUN_0079bcd0_0079BFC0_0079BFC0(1);
                        }
                    }
                }
                else
                {
                    FUN_0079bcd0_0079BFC0_0079BFC0(0);
                }
                return true;
            }
            FUN_0079bcd0_0079BFC0_0079BFC0(0);
            return false;
        }
        if (0)
        {
            x11:
            m4->vf37(m110->vf5());
        }
        return FUN_0099ccf0_0079BFC0_0079BFC0(msg);
    }
    else
    {
        goto x11;
    }
}
#pragma code_seg()
