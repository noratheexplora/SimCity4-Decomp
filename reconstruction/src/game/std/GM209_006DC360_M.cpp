void* __cdecl G209D_Alloc_90CF54(unsigned n);
struct G209D_It_006DC360 {
	unsigned short* cur; unsigned short* first; unsigned short* last; unsigned short** node;
	void SetNode(unsigned short** n) { node = n; first = *n; last = first + 0x40; }
};
struct G209D_006DC360 {
	char pad[0x10];
	G209D_It_006DC360 fin;
	unsigned short** map; unsigned mapsize;
	void ReserveBack(unsigned n, int f);
	void PushBackAux(const unsigned short* v);
};
#pragma code_seg(".text$006DC360")
void G209D_006DC360::PushBackAux(const unsigned short* v)
{
	unsigned short t = *v;
	if (mapsize - (fin.node - map) < 2) ReserveBack(1, 0);
	fin.node[1] = (unsigned short*)G209D_Alloc_90CF54(0x80);
	if (fin.cur) *fin.cur = t;
	fin.SetNode(fin.node + 1);
	fin.cur = fin.first;
}
#pragma code_seg()
