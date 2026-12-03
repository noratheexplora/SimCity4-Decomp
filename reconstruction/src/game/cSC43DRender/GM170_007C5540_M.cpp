struct G170J_Msg_007C5540 { char pad[6]; unsigned short fl; };
struct G170J_Lim_007C5540 { char pad[0x184]; int l184; char p2[0x1ac - 0x188]; int l1ac; char p3[0x1d4 - 0x1b0]; int l1d4; };
struct G170J_Mid_007C5540 { char pad[0x18]; G170J_Lim_007C5540 *lim; };
struct G170J_Cur_007C5540 { char pad[0x14]; int val; };
struct G170J_R_007C5540 {
  char pad[0x48]; G170J_Mid_007C5540 *mid; char p2[0x11c - 0x4c]; G170J_Cur_007C5540 *cur;
  bool F007C5540(G170J_Msg_007C5540 *m);
};
#pragma code_seg(".text$007C5540")
bool G170J_R_007C5540::F007C5540(G170J_Msg_007C5540 *m)
{
  unsigned short f = m->fl;
  if (f & 0x100) return false;
  if (!(f & 0x20) && (f & 0x40)) {
    if ((f & 0x400) && cur->val < mid->lim->l1ac) return true;
    if ((f & 0x1800) && cur->val < mid->lim->l184) return true;
    if ((f & 0x2000) && cur->val < mid->lim->l1d4) return true;
  }
  return false;
}
#pragma code_seg()
