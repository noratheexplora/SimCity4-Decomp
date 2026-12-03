struct G69M_004EAAA0 { virtual void a0(); virtual void AddRef(); virtual void Release(); void Handle(void *o); };
#pragma code_seg(".text$004EAAA0")
bool G69Cb_004EAAA0(void *occ, G69M_004EAAA0 *m)
{
	if (occ && m) { m->AddRef(); m->Handle(occ); m->Release(); return true; }
	return false;
}
#pragma code_seg()
