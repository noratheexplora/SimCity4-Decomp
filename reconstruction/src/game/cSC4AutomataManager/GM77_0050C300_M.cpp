struct G77_M_0050C300 { void *head; void Find(void **out, const unsigned *key); };
struct G77_0050C300 { char pad[0xa24]; G77_M_0050C300 map; bool Has(unsigned t); };
#pragma code_seg(".text$0050C300")
bool G77_0050C300::Has(unsigned t){ void *it; map.Find(&it, &t); return it != map.head; }
#pragma code_seg()
