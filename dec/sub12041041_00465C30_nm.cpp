#include <vector>
struct G278S {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6();
	virtual bool ReadUint16(unsigned short *p);
	virtual bool ReadUint32(void *p);
	virtual bool ReadFloat(float *p);
	virtual bool R28(void *p);
	virtual bool R2c(void *p);
	virtual bool ReadFloat2(float *p);
};
bool ReadBool278(G278S *s, bool *b);
void *__cdecl CopyTrivial278(const void *f, const void *l, void *r);
struct Row278 : std::vector<unsigned short> {
	Row278(const allocator_type &a = allocator_type());
	iterator erase(iterator f, iterator l) {
		pointer i = (pointer)CopyTrivial278(l, _M_finish, f);
		_M_finish = i;
		return f;
	}
	void resize(size_type n, const unsigned short &x) {
		if (n < size()) erase(begin() + n, end());
		else insert(end(), n - size(), x);
	}
	void resize(size_type n) { resize(n, unsigned short()); }
};
struct Rows278 : std::vector<Row278> {
	void resize(size_type n, const Row278 &x);
	void resize(size_type n) { resize(n, Row278()); }
};
struct G278G {
	int vp; bool b; char pad[7];
	float f0, f1; int c, d, n, m; float g0, g1, g2, g3;
	Rows278 rows;
	bool Read(G278S *s);
};
//@@block 00465C30
#pragma code_seg(".text$00465C30")
bool G278G::Read(G278S *s)
{
    unsigned short ver;
    s->ReadUint16(&ver);
    if (ver != 1)
        return false;
    ReadBool278(s, &b);
    s->ReadFloat(&f0);
    s->ReadFloat(&f1);
    s->ReadUint32(&c);
    s->ReadUint32(&d);
    s->ReadUint32(&n);
    s->ReadUint32(&m);
    s->ReadFloat2(&g0);
    s->ReadFloat2(&g1);
    s->ReadFloat2(&g2);
    s->ReadFloat2(&g3);
    { int cnt = n; Row278 e; rows.resize(cnt, e); }
    for (int i = 0; i < n; i++)
    {
        rows[i].resize(m);
        for (int j = 0; j < m; j++)
            s->ReadUint16(&rows[i][j]);
    }
    return true;
}
#pragma code_seg()
// submitted: wave29-a; model claude-opus-5-5
// improves: 00465C30
