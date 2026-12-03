struct I826_00826880 { virtual void v0_00826880(); virtual void v1_00826880(); virtual void Release(); };
extern void *PTR_FUN_00ac1400_00826880;
extern void *PTR_FUN_00ac13ec_00826880;
struct R826_00826880 { I826_00826880 *p; ~R826_00826880() { if (p) p->Release(); } };
struct S826_00826880 { void *vt0; void *vt4; bool m8; char pad[0x3f]; R826_00826880 m48; void Dtor(); };
extern void (S826_00826880::*DAT_00ac14b0)();
#pragma code_seg(".text$00826880")
void S826_00826880::Dtor() { vt0 = &PTR_FUN_00ac1400_00826880; vt4 = &PTR_FUN_00ac13ec_00826880; (this->*DAT_00ac14b0)(); m8 = false; m48.~R826_00826880(); }
#pragma code_seg()
