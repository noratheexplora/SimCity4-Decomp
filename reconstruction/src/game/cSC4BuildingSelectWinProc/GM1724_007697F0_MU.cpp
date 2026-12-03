#include <vector>
#include <algorithm>
template <int N> struct Idx_007697F0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_007697F0<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx_007697F0<0>) = 0; };
struct G1724V_007697F0_007697F0 : std::vector<unsigned long> {
	G1724V_007697F0_007697F0(const std::vector<unsigned long> &o); // 0x00462F00
};
struct G1724G_007697F0_007697F0 : Fill<8> {
	virtual const std::vector<unsigned long> &GetStyles() = 0;
	virtual void SetStyles(const std::vector<unsigned long> &v) = 0;
};
extern G1724G_007697F0_007697F0 *gG1724Styles_007697F0_007697F0; // 0x00B43D24
struct G1724_007697F0_007697F0 { void AddActiveStyle(unsigned long style); };
#pragma code_seg(".text$007697F0")
void G1724_007697F0_007697F0::AddActiveStyle(unsigned long style)
{
	G1724G_007697F0_007697F0 *g = gG1724Styles_007697F0_007697F0;
	G1724V_007697F0_007697F0 v(g->GetStyles());
	if (std::find(v.begin(), v.end(), style) == v.end()) {
		v.push_back(style);
		g->SetStyles(v);
	}
}
#pragma code_seg()
