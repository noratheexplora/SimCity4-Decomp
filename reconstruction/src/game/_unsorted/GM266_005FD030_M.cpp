struct B_005FD030 { bool g_00914E56(unsigned,void**); };
struct C_005FD030 { virtual void v0(); virtual void AddRef_005FD030(); B_005FD030 b; bool f_005FD030(unsigned id, void**out); };
#pragma code_seg(".text$005FD030")
bool C_005FD030::f_005FD030(unsigned id, void**out){
 switch (id) { case 1: case 0x452160ec: *out = this; AddRef_005FD030(); return true; }
 return b.g_00914E56(id, out);
}
#pragma code_seg()
