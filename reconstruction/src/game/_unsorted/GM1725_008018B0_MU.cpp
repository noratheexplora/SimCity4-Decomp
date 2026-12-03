// 008018B0: G1725D_008018B0::g override (this = G1725B2_008018B0 subobject at +0x30) calling virtual-base slot 8
struct G1725VB_008018B0 { virtual void f0_008018B0(); virtual void f1(); virtual void f2(); virtual void f3_008018B0(); virtual void f4_008018B0(); virtual void f5_008018B0(); virtual void f6_008018B0(); virtual void f7(); virtual void f8_008018B0(); };
struct G1725A_008018B0 : virtual G1725VB_008018B0 { virtual void h(); int x[10]; };
struct G1725B2_008018B0 { virtual void g(); };
struct G1725D_008018B0 : G1725A_008018B0, G1725B2_008018B0 { void g(); };
#pragma code_seg(".text$008018B0")
void G1725D_008018B0::g() { f8_008018B0(); }
#pragma code_seg()
