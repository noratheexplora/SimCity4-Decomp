struct G99k_Unk_00579BA0 { virtual bool QI(unsigned iid, void **out); bool Q(unsigned iid, void **out) { *out = 0; return QI(iid, out); } };
struct G99l_Node_00579BA0 { G99l_Node_00579BA0 *next; int pad; G99k_Unk_00579BA0 *item; };
struct G99m_Head_00579BA0 { G99l_Node_00579BA0 *first; };
struct G99n_00579BA0 { void *GetFireInstance(); };
#pragma code_seg(".text$00579BA0")
void *G99n_00579BA0::GetFireInstance() {
  G99m_Head_00579BA0 *h = ((G99m_Head_00579BA0 **)this)[-4];
  if (h->first == (G99l_Node_00579BA0 *)h) return 0;
  void *r;
  (((G99m_Head_00579BA0 *volatile *)this)[-4])->first->item->Q(0x49b43f58, &r);
  return r;
}
#pragma code_seg()
