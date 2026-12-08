// flags: o1
struct TexMgr { char HasAlpha(unsigned t); };
struct sStage {
	char dirty; char p1; char flag02; char p3;
	unsigned texture;
	char p8[0x18];
	unsigned combineChanged;
	char p24[0x5c];
};
struct cGDriver {
	char p0[0xc];
	TexMgr *texMgr;
	char p1[0x11c - 0x10];
	sStage *stages;
	char p2[0x128 - 0x120];
	char stagesDirty;
	char p3[0x130 - 0x129];
	char flag130;
	void SetTexture(unsigned texture, unsigned stage);
};
#pragma code_seg(".text$00884810")
void cGDriver::SetTexture(unsigned texture, unsigned stage) {
	sStage *s = &stages[stage];
	if (texture != s->texture)
	{
		flag130 = 0;
		stagesDirty = 1;
		s->dirty = 1;
		s->combineChanged = (unsigned)-1;
		s->texture = texture;
		s->flag02 = texMgr->HasAlpha(texture);
	}
}
#pragma code_seg()
