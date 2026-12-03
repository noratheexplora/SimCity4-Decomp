struct G44Sub { void Set(void* p); };
struct G44J { char pad[4]; G44Sub s; bool F(void* a); };
#pragma code_seg(".text$0067C220")
bool G44J::F(void* a) { s.Set(a); return true; }
#pragma code_seg()
