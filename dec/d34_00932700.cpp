// flags: o2
// NM 00932700 polygon preparation: takes an n-point (x,y float) list, rotates it to start at the extreme vertex, converts each point to (x-0.5, y-0.5, int key) records in a temporary buffer and hands them to the next stage (0x932450); the owner's first vector is trimmed first; draft
struct d18Pt { float x, y; };
struct d18Rec { float x, y; int key; };
struct d18RecBuf { d18Rec *p; void Alloc(int n); };      // 0x932070 (buffer of n records)
extern const float d18Half;                                              // 0xA84D2C
double __cdecl d18Key(double v);                                         // 0x9F0A20
int __cdecl d18Ftol();                                                   // 0x9EEF04 (x87 result)
void d18Stage(d18Rec *recs, int n);                                      // 0x932450 (thiscall-ish; ecx = owner)
void d18Free(void *p);                                                   // 0x90CF63
struct d18PolyOwner {
	d18Pt *b, *e;
	void Prepare(const d18Pt *pts, int n);       // 0x932700
	void Stage(d18Rec *recs, int n);             // 0x932450
};
#pragma code_seg(".text$00932700")
void d18PolyOwner::Prepare(const d18Pt *pts, int n)
{
	// trim: copy [e, e) over b (no-op for an empty tail)
	d18Pt *first = e;
	d18Pt *last = e;
	d18Pt *dst = b;
	for (int cnt = last - first; cnt > 0; --cnt, ++first, ++dst)
		*dst = *first;
	e = dst;
	if (n > 2) {
		d18RecBuf buf;
		buf.Alloc(n);
		d18Rec *recs = buf.p;
		int best = 0;
		int i = 1;
		for (; i < n - 3; i += 4) {
			if (!(pts[i - 1].y < pts[best].y)) { }
			else best = i - 1;
			if (pts[i].y < pts[best].y) best = i;
			if (pts[i + 1].y < pts[best].y) best = i + 1;
			if (pts[i + 2].y < pts[best].y) best = i + 2;
		}
		for (; i < n; i++)
			if (pts[i].y < pts[best].y)
				best = i;
		int idx = best;
		for (int j = 0; j < n; j++) {
			recs[j].x = pts[idx].x - d18Half;
			recs[j].y = pts[idx].y - d18Half;
			recs[j].key = (int)d18Key(recs[j].y);
			idx++;
			if (idx >= n) idx = 0;
		}
		Stage(recs, n);
		if (buf.p)
			d18Free(buf.p);
	}
}
#pragma code_seg()
