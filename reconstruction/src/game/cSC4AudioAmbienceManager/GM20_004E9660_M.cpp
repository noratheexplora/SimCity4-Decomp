struct G20Lay { virtual void d0(); virtual void d1(); virtual void Rel(); virtual void d3(); virtual void d4(); virtual void Clear(); };
struct G20Lay2 { virtual void d1_a();  virtual void Rel(); };
struct G20Node { G20Node *next, *prev; G20Lay *data; };
void __cdecl F0090cf63(G20Node *n);
struct G20Amb { char pad[0x2c]; G20Node *head; bool RemoveAll(); };
struct G20Pr { virtual void d1_a(); virtual void d2_a(); virtual void d3_a(); virtual void d4_a(); virtual void d5_a(); virtual void d6_a(); virtual void d7_a(); virtual void d8_a(); virtual void d9_a(); virtual void d10_a(); virtual void d11_a(); virtual void d12_a(); virtual void d13_a(); virtual void d14_a(); virtual void d15_a(); virtual void d16_a(); virtual void d17_a(); virtual void d18_a(); virtual void d19_a(); virtual void d20_a(); virtual void d21_a(); virtual void d22_a(); virtual void d23_a(); virtual void d24_a(); virtual void d25_a(); virtual void d26_a(); virtual void d27_a();  virtual void Fmt(const char *f, ...); };
struct G20Rn { char pad[0x288]; int f288, f28c, f290, f294, f298, f29c; char pad2[0x2ac - 0x2a0]; int f2ac, f2b0, f2b4, f2b8, f2bc; void Stats(G20Pr *p); };
extern const float DAT_00b4e218;
struct G20Occ { virtual void d1_a(); virtual void d2_a(); virtual void d3_a(); virtual void d4_a(); virtual void d5_a(); virtual void d6_a(); virtual void d7_a(); virtual void d8_a(); virtual void d9_a(); virtual void d10_a(); virtual void d11_a(); virtual void d12_a(); virtual void d13_a(); virtual void d14_a(); virtual void d15_a(); virtual void d16_a(); virtual void d17_a(); virtual void d18_a(); virtual void d19_a(); virtual void d20_a(); virtual void d21_a(); virtual void d22_a(); virtual void d23_a(); virtual void d24_a(); virtual void d25_a(); virtual void d26_a(); virtual void d27_a(); virtual void d28_a(); virtual void d29_a(); virtual void d30_a(); virtual void d31_a(); virtual void d32_a();  virtual bool Has(int x); };
struct G20Lay3 { virtual void d1_a(); virtual void d2_a(); virtual void d3_a(); virtual void d4_a(); virtual void d5_a(); virtual void d6_a(); virtual void d7_a(); virtual void d8_a(); virtual void d9_a(); virtual void d10_a(); virtual void d11_a(); virtual void d12_a(); virtual void d13_a(); virtual void d14_a(); virtual void d15_a(); virtual void d16_a(); virtual void d17_a(); virtual void d18_a(); virtual void d19_a(); virtual void d20_a(); virtual void d21_a();  virtual void Handle(G20Occ *o); };
struct G20Node3 { G20Node3 *next, *prev; G20Lay3 *data; };
struct G20Amb3 { char pad[0x1c]; void *f1c; char pad2[0x2c - 0x20]; G20Node3 *head; bool Handle(G20Occ *o); };
#pragma code_seg(".text$004E9660")
bool G20Amb::RemoveAll()
{
	G20Node *h = head;
	G20Node *n = h->next;
	while (n != h) {
		G20Lay *l = n->data;
		l->Clear();
		l->Rel();
		G20Node *nx = n->next;
		G20Node *pv = n->prev;
		pv->next = nx;
		nx->prev = pv;
		F0090cf63(n);
		n = nx;
	}
	return true;
}
#pragma code_seg()
