// NM 00932450 polygon scan converter stage: with the records (x, y, scan key) sorted by the extreme vertex, walks a left and a right edge downward, re-initialising an edge (0x931220) when its end key is passed, and appends one span {key, x_left>>16, x_right>>16} per scanline to the owner's span vector (8-byte elements, grown by hand); draft
struct d18Rec { int x, y, key; };
struct d18Span { int key; short xl, xr; };
struct d18Edge {
	int x, dx;
	int pad[2];
	void Init(const d18Rec *a, const d18Rec *b, double scanKey);   // 0x931220
};
void *d18Alloc(unsigned n);     // 0x90CF54
void d18Free(void *p);          // 0x90CF63
struct d18SpanOwner {
	d18Span *b, *e, *c;
	void PushSpan(int key, short xl, short xr);
	void Stage(d18Rec *r, int n);      // 0x932450
};
void d18SpanOwner::PushSpan(int key, short xl, short xr)
{
	if (e != c) {
		e->key = key;
		e->xl = xl;
		e->xr = xr;
		++e;
		return;
	}
	unsigned old = e - b;
	unsigned add = old < 1 ? 1 : old;
	unsigned cap = old + add;
	d18Span *nb = cap ? (d18Span *)d18Alloc(cap * sizeof(d18Span)) : 0;
	d18Span *d = nb;
	for (d18Span *s = b; s != e; ++s, ++d)
		*d = *s;
	d->key = key;
	d->xl = xl;
	d->xr = xr;
	if (b)
		d18Free(b);
	b = nb;
	e = d + 1;
	c = nb + cap;
}
#pragma code_seg(".text$00932450")
void d18SpanOwner::Stage(d18Rec *r, int n)
{
	d18Edge L, R;
	int key = r[0].key;
	int li = 0, ri = n - 1;
	int ni = 1;
	int nextL = 0, nextR = 0;
	bool needL = true, needR = true;
	for (;; ++key) {
		if (needL) {
			while (ni < n && r[ni].key <= key) {
				li = ni;
				ni++;
			}
			if (ni >= n)
				return;
			L.Init(&r[li], &r[ni], (double)key);
			li = ni;
			ni++;
			needL = false;
		}
		if (needR) {
			while (r[ri].key <= key) {
				if (r[ri].key < key)
					return;
				nextR = ri;
				ri--;
			}
			R.Init(&r[ri], &r[nextR], (double)key);
			nextR = ri;
			ri--;
			needR = false;
		}
		PushSpan(key, (short)(L.x >> 16), (short)(R.x >> 16));
		L.x += L.dx;
		R.x += R.dx;
		if (r[li].key <= key + 1)
			needL = true;
		if (r[nextR].key <= key + 1)
			needR = true;
	}
}
#pragma code_seg()
