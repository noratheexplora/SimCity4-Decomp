// flags: o1
// NM 00898A5A map a command id to its list of virtual-key codes (switch) and check that all of them are bound; draft, control flow complete
#include <vector>
struct d17H { char pad[8]; int p8; };
int __cdecl d17Bound(int obj, int code, int zero, int *slot);   // 0x89F538
struct d17Cmd {
	char pad[0xec]; d17H *h;
	bool AllBound(int id);
};
#pragma code_seg(".text$00898A5A")
bool d17Cmd::AllBound(int id)
{
	std::vector<int> v;
	if (id == 0) { id = 0x61; v.push_back(id); }
	else if (id == 8 || id == 0x10) return true;
	else switch (id) {
	case 0x4e3: id = 0x401; v.push_back(id); break;
	case 0x36a: id = 0xe01; v.push_back(id); id = 0xe2c; v.push_back(id); break;
	case 0x3a4: id = 0x3061; v.push_back(id); id = 0x30a4; v.push_back(id); break;
	case 0x3a8: id = 0x70a7; v.push_back(id); id = 0x7535; v.push_back(id); break;
	case 0x3b5: id = 0xc2b9; v.push_back(id); id = 0xc9d1; v.push_back(id); break;
	case 0x3b6: id = 0x6f54; v.push_back(id); id = 0x70b5; v.push_back(id); break;
	case 0x4e2: id = 0x142; v.push_back(id); break;
	case 0x4e4: id = 0x61; v.push_back(id); break;
	case 0x4e5: id = 0x370; v.push_back(id); id = 0x393; v.push_back(id); break;
	case 0x4e6: id = 0x11e; v.push_back(id); break;
	case 0x4e7: id = 0x5d0; v.push_back(id); id = 0x5e2; v.push_back(id); break;
	case 0x4e8: id = 0x621; v.push_back(id); id = 0x641; v.push_back(id); break;
	case 0x4e9: id = 0x160; v.push_back(id); break;
	default: break;
	}
	bool ok = true;
	int n = (int)v.size();
	for (int i = 0; i < n; i++) {
		int c = v[i];
		if (!d17Bound(h->p8, c, 0, &id)) { ok = false; break; }
	}
	return ok;
}
#pragma code_seg()
