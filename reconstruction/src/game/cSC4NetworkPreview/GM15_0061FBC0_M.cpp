struct G15O_0061fbc0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G15P_0061fbc0 { char pad[0xc]; G15O_0061fbc0 *o; char pad2[0x54-0x10]; char f; void Shut(); };
#pragma code_seg(".text$0061FBC0")
void G15P_0061fbc0::Shut() { if (f) { if (o) { G15O_0061fbc0 *t = o; o = 0; t->Rel(); } f = 0; } }
#pragma code_seg()
