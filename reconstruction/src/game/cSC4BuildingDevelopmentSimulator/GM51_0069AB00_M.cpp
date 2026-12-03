struct G51A_Q_0069AB00 { bool Add(void* p); };
extern G51A_Q_0069AB00 DAT_00b4855c;
struct G51A_X_0069AB00 { bool F(void* a); };
#pragma code_seg(".text$0069AB00")
bool G51A_X_0069AB00::F(void* a) { return DAT_00b4855c.Add(&a); }
#pragma code_seg()
