struct G24T { void Fn(); };
struct G24Q { char pad[0x30]; int m30[4]; char pad2[0x9c-0x40]; G24T *t; void Upd(int *p); void UpdatePaths(); };
#pragma code_seg(".text$004CAC30")
void G24Q::UpdatePaths() { if (t) { t->Fn(); Upd(m30); } }
#pragma code_seg()
