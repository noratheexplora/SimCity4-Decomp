//@@block 007048E0
#include <vector>
struct G135M_007048E0_007048E0 { virtual void d0_007048E0(); virtual void d1_007048E0(); virtual void d2_007048E0(); virtual void d3_007048E0(); virtual unsigned V4(); };
struct G135C_007048E0_007048E0 {
	char pad[0x78];
	int lim;
	char pad2[0x114 - 0x7c];
	std::vector<int> v;
	unsigned cur;
	int sub;
	bool F(G135M_007048E0_007048E0 *m);
};
#pragma code_seg(".text$007048E0")
bool G135C_007048E0_007048E0::F(G135M_007048E0_007048E0 *m)
{
    bool r;
    switch (m->V4())
    {
    case 0x66956816:
        r = true;
        break;
    case 0x66956817:
        if (++sub >= lim) { sub = 0; if (++cur >= v.size()) cur = 0; }
        r = true;
        break;
    default:
        r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: wave3-d; model claude-opus-5-5
