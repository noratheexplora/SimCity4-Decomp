struct G132W_Vec_00747CE0 { int *b, *e, *c; G132W_Vec_00747CE0() { b = 0; e = 0; c = 0; } };
bool __cdecl G132W_F005ff510(unsigned a, unsigned b, G132W_Vec_00747CE0 *v);
void __cdecl G132W_Free0090cf63(void *p);
#pragma code_seg(".text$00747CE0")
bool __cdecl G132W_Get(unsigned a, unsigned b, int *out)
{
 G132W_Vec_00747CE0 v;
 if (!G132W_F005ff510(a, b, &v)) goto fail;
 if ((unsigned)((char*)v.e - (char*)v.b) / 4 != 2) goto fail;
 out[0] = v.b[0]; out[1] = v.b[1];
 G132W_Free0090cf63(v.b);
 return true;
fail:
 if (v.b) G132W_Free0090cf63(v.b);
 return false;
}
#pragma code_seg()
