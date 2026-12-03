#include <deque>
struct G1724E_0074B570_0074B570 { char pad[0x22]; unsigned short flags; };
struct G1724_0074B570_0074B570 {
	char pad[0x6c];
	G1724E_0074B570_0074B570 *tab;
	void F74AD20_0074B570(int v, std::deque<int> *d, unsigned short f); // 0x0074AD20
	void F74AB60_0074B570(int v, std::deque<int> *d, unsigned short f); // 0x0074AB60
	void Run(int v, std::deque<int> *d, unsigned short f);
};
#pragma code_seg(".text$0074B570")
void G1724_0074B570_0074B570::Run(int v, std::deque<int> *d, unsigned short f)
{
	d->clear();
	d->push_back(v);
	tab[v].flags |= f;
	F74AD20_0074B570(v, d, f);
	F74AB60_0074B570(v, d, f);
}
#pragma code_seg()
