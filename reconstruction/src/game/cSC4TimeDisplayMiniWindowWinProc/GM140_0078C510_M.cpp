struct G140J_Msg_0078C510 { unsigned type, a, b; };
struct G140J_Wn_0078C510 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22();  virtual void x23(); };
struct G140J_List_0078C510 { unsigned Size_00890198(); void Pop_0089058F(); };
struct G140J_Win_0078C510 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Hook();
  char p[0x14]; G140J_List_0078C510 list;
  void A_0078C2B0(); void B_0078C3F0();
  bool DoWinProcMessage_0078C510(G140J_Wn_0078C510 *w, G140J_Msg_0078C510 *m); };
#pragma code_seg(".text$0078C510")
bool G140J_Win_0078C510::DoWinProcMessage_0078C510(G140J_Wn_0078C510 *w, G140J_Msg_0078C510 *m)
{
    switch (m->type) {
    case 3:
        if (m->a == 0x287259f6 && m->b == 0x42b7c356) {
            A_0078C2B0();
            return true;
        }
    case 0xa2bf8acd:
        if (list.Size_00890198() > 1) {
            list.Pop_0089058F();
            B_0078C3F0();
        }
        w->x23();
        return false;
    case 0xa2bf8ad1:
        Hook();
        return false;
    }
    return false;
}
#pragma code_seg()
