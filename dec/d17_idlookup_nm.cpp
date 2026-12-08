// flags: o1
// NM 00898EB2 look up a 16-bit id: per-instance map (+0x28), then global map (0xB5C41C, lazily initialised) -> resolve via names, else build "%s%d" name and resolve; cache result; draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
struct d17Node;
struct d17Node { char pad[0x14]; int val; };
struct d17Map { char pad[8]; d17Node *Find(int *key); void Ins(void *a, void *b); };
int __cdecl d17Resolve(int h, int a, int *err);                    // 0x89F4F3 / 0x89F4B2 chain
int __cdecl d17Resolve2(int h, int a, int *err);                   // 0x89F4B2
void __cdecl d17Sprintf(char *buf, const char *fmt, int v);            // 0x9F06B2 (sprintf)
void __fastcall d17Init(void *);                                   // 0x8988F1
extern d17Map d17gMap;                                             // 0xB5C41C
extern int d17gInit;                                               // 0xB5C420
extern const char d17Fmt[];                                        // 0xAC56D8
struct d17Reg {
	char pad[8]; int h8; char pad_c[0x28 - 0xc]; d17Map m28;
	unsigned Lookup(unsigned id);
};
#pragma code_seg(".text$00898EB2")
unsigned d17Reg::Lookup(unsigned id)
{
	int err = 0;
	int key = id;
	d17Map *loc = &m28;
	d17Node *n = loc->Find(&key);
	if (n != *(d17Node **)loc) return n->val;
	if (!d17gInit) d17Init(this);
	key = id;
	n = d17gMap.Find(&key);
	if (n != *(d17Node **)&d17gMap) {
		int r = d17Resolve(h8, n->val, &err);
		if (r) {
			unsigned v = (uint16_t)d17Resolve2(h8, r, &err);
			if (v) {
				struct { uint16_t a; int b; } rec;
				rec.a = id; rec.b = v;
				char tmp[8];
				loc->Ins(tmp, &rec);
				return (uint16_t)v;
			}
		}
	}
	char name[0x20];
	d17Sprintf(name, d17Fmt, id);
	int r = d17Resolve(h8, (int)name, &err);
	if (r) {
		unsigned v = (uint16_t)d17Resolve2(h8, r, &err);
		if (v) {
			struct { uint16_t a; int b; } rec;
			rec.a = id; rec.b = v;
			char tmp[8];
			loc->Ins(tmp, &rec);
			return (uint16_t)v;
		}
	}
	return 0;
}
#pragma code_seg()
