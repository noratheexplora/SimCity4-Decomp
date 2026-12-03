struct tObj;
typedef void (__stdcall *tFn)(tObj *);
struct tObj { tFn *vt; };
struct tFilter { char pad[0x3c]; tObj *a; tObj *b; tObj *c; };

#pragma code_seg(".text$0086CD90")
void SFILTER_dsrvstop(tFilter *f)
{
	if (f->a) f->a->vt[0x48 / 4](f->a);
	if (f->c) f->c->vt[2](f->c);
	if (f->b) f->b->vt[2](f->b);
	tObj *o = f->a;
	if (o) o->vt[2](o);
}
#pragma code_seg()
