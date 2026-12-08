// d24: renderer capability probe (0x8D2320; __chkstk frame 0x107C): draws an 8x8 grid of tiny white
// quads for 20 frames with a fixed state setup, reads back a 64x64 pixel buffer after the last frame and
// samples it on an 8-pixel lattice; succeeds when at least two lattice points are lit. Stand-in device
// interface listed by slot (pads count the gaps); names inferred.
#include <vector>
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define PAD virtual void CAT(pad, __COUNTER__)();
#define PAD2 PAD PAD
#define PAD4 PAD2 PAD2
#define PAD8 PAD4 PAD4
#define PAD16 PAD8 PAD8
typedef unsigned int u32;
struct d24PxBuf {
	virtual bool QI(u32 iid, void *out); virtual void AddRef(); virtual void Release();   // 0..2
	PAD16 PAD2                                                  // 3..20
	virtual u32 Pixel(int x, int y);                            // 21 (+0x54)
};
struct d24Surf {
	virtual bool QI(u32 iid, void *out); virtual void AddRef(); virtual void Release();
	virtual d24PxBuf *Read(int x, int y, int w, int h, int z);  // slot 3 (+0xC)
};
struct d24Caps { char pad[0x30]; char ok; char pad31[3]; };
struct d24Dev {
	virtual bool QI(u32 iid, void *out);                        // 0
	PAD2                                                        // 1,2
	virtual void SetState(int a, int b, int c);                 // 3 (+0xC)
	PAD                                                         // 4
	virtual void Draw(int prim, int count, void *verts);        // 5 (+0x14)
	PAD4 PAD                                                    // 6..10
	virtual void Clear(int flags);                              // 11 (+0x2C)
	virtual void Begin();                                       // 12 (+0x30)
	PAD16 PAD8 PAD4 PAD2                                        // 13..42
	virtual void End();                                         // 43 (+0xAC)
	PAD                                                         // 44
	virtual void Mode(int m);                                   // 45 (+0xB4)
	PAD4                                                        // 46..49
	virtual void Prep();                                        // 50 (+0xC8)
	PAD8 PAD4 PAD                                               // 51..63
	virtual void GetCaps(d24Caps *out);                         // 64 (+0x100)
};
struct d24Svc {
	PAD4 PAD
	virtual void Find(u32 a, u32 b, void *out);                 // slot 5 (+0x14)
};
struct d24Ref { d24Surf *p; ~d24Ref(); };                       // 0x4495C0 (service ref dtor; p->Begin at slot 12 below)
struct d24Obj { PAD16 PAD16 PAD8 PAD4 virtual void Begin2(); };   // placeholder (slot used by +0x30)
d24Svc *__cdecl d24GetSvc();                                    // 0x8793EC
struct d24Px { int x, y; float v; };
#pragma code_seg(".text$008D2320")
bool d24GfxProbe(d24Dev *dev)
{
	d24Caps caps;
	dev->GetCaps(&caps);
	if (!caps.ok)
		return false;
	bool result = false;
	dev->Prep();
	d24Ref r1;
	r1.p = 0;
	d24Svc *s = d24GetSvc();
	if (s)
		s->Find(0xC416025C, 0x73283C, &r1);
	d24Ref r2;
	r2.p = 0;
	s = d24GetSvc();
	if (s)
		s->Find(0xC416025C, 0xC47B747C, &r2);
	((d24Dev *)r2.p)->Begin();
	float verts[8 * 8 * 16];
	u32 zero[0x400];
	for (int i = 0; i < 0x400; i++)
		zero[i] = 0;
	d24PxBuf *buf = 0;
	dev->Begin();
	for (int pass = 0; pass < 20; pass++) {
		float *q = verts;
		for (int iy = 0; iy < 8; iy++) {
			for (int ix = 0; ix < 8; ix++) {
				float fy = ((float)iy * 8.125f + 4.0f) - 0.0625f;
				float fx = ((float)ix * 8.125f + 4.0f) - 0.0625f;
				q[0] = fx;   q[1] = fy;
				q[4] = fx;   q[5] = fy + 0.125f;
				q[8] = fx + 0.125f;  q[9] = fy + 0.125f;
				q[12] = fx + 0.125f; q[13] = fy;
				unsigned char *c = (unsigned char *)q + 0xC;
				for (int k = 0; k < 4; k++) {
					c[0] = 0xFF; c[1] = 0xFF; c[2] = 0xFF; c[3] = 0xFF;
					c += 0x10;
				}
				q += 16;
			}
		}
		dev->Clear(0x4000);
		dev->Mode(4);
		dev->Mode(3);
		dev->Mode(0);
		dev->Mode(1);
		dev->Mode(5);
		dev->Draw(1, 0x10, verts);
		dev->SetState(6, 0, 0x100);
		if (pass == 0x13) {
			d24Surf *surf = 0;
			dev->QI(0xE69BFE2A, &surf);
			buf = surf->Read(0, 0, 0x40, 0x40, 0);
			if (surf)
				surf->Release();
		}
		dev->End();
	}
	dev->Clear(0x4000);
	dev->End();
	((d24Dev *)r2.p)->Begin();
	if (buf) {
		std::vector<d24Px> pts;
		for (int j = 0; j < 8; j++) {
			for (int i = 0; i < 8; i++) {
				u32 px = buf->Pixel(4 + i * 8, 4 + j * 8);
				u32 sum = ((px >> 16) & 0xFF) + ((px >> 8) & 0xFF) + (px & 0xFF);
				if (sum != 0) {
					d24Px e;
					e.x = i - 4;
					e.y = j - 4;
					e.v = (float)sum * 0.0013071896f;
					pts.push_back(e);
				}
			}
		}
		result = pts.size() > 1;
		buf->Release();
	}
	return result;
}
#pragma code_seg()
