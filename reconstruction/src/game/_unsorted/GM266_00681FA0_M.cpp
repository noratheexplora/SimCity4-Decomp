struct C_00681FA0 { virtual void v0(); virtual void AddRef_00681FA0(); int pad[2]; bool g_009457C6(unsigned,void**); bool f_00681FA0(unsigned id, void**out); };
#pragma code_seg(".text$00681FA0")
bool C_00681FA0::f_00681FA0(unsigned id, void**out){
 if (id == 0x8865cd89) { *out = this ? (void*)&pad[1] : 0; AddRef_00681FA0(); return true; }
 return g_009457C6(id, out);
}
#pragma code_seg()
