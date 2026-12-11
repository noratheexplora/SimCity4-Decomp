// @place 00A795C0 _$E1
#pragma section(".data$si2", read, write)
struct I_00A795C0 { virtual void a(); virtual void b(); virtual void Release(); };
void Init_00A795C0();
I_00A795C0 *Create_00A795C0();
extern int cnt_00A795C0;
struct G_00A795C0 { I_00A795C0 *p;
  G_00A795C0() { cnt_00A795C0 = 1; Init_00A795C0(); p = Create_00A795C0(); }
  ~G_00A795C0() { if (--cnt_00A795C0 == 0) p->Release(); } };
#pragma code_seg(".text$00A795C0")
__declspec(selectany) G_00A795C0 g_00A795C0;
#pragma code_seg()
// submitted: s2-a; model opus
