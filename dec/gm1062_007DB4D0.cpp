//@@block 007DB4D0
struct Img10 { virtual void Q(); virtual void AddRef(); virtual void Release(); };
struct SLBuf10 { int a; Img10* img; char d[0x28]; SLBuf10* Ctor(int, unsigned, unsigned, int, int); bool Load(); void Dtor(); };
struct CM10 { int a, b, c, d, e, f; };
void* FUN_005e55e0(unsigned);
void CopyImageToARGB8(Img10*, CM10*);
#pragma code_seg(".text$007DB4D0")
void __fastcall CreateColorMap(CM10** out, unsigned id)
{
	SLBuf10 b;
	b.Ctor(0, 0xa9179251, id, 9, 0);
	if (b.Load()) {
		Img10* img = b.img;
		if (img) img->AddRef();
		CM10* p = (CM10*)FUN_005e55e0(0x18);
		CM10* c;
		if (p) {
			p->a = 0; p->b = 0; p->c = 0;
			c = p;
		} else
			c = 0;
		*out = c;
		CopyImageToARGB8(img, c);
		if (img) {
			img->Release();
			b.Dtor();
			return;
		}
	} else
		*out = 0;
	b.Dtor();
}
#pragma code_seg()




