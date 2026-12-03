struct cHitMan { void *ControlGroup(char *p); };
#pragma code_seg(".text$00473B00")
void *cHitMan::ControlGroup(char *p) { return p ? p + 8 : 0; }
#pragma code_seg()
