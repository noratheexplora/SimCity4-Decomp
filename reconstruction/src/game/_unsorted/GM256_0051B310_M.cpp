void __cdecl F_0090cf63(void*);
struct M_0051B310 { void *p; void clear(); ~M_0051B310(){ clear(); if(p) F_0090cf63(p);} };
struct B_0051B310 { void dtor(); };
struct O_0051B310 : B_0051B310 { char pad[0x78-0]; void *q; int z; char pad2[0x84-0x80]; M_0051B310 m; ~O_0051B310(){ m.~M_0051B310(); if(q) F_0090cf63(q); } };
#pragma code_seg(".text$0051B310")
void __fastcall F_0051B310(O_0051B310* o){
    o->m.~M_0051B310();
    if (o->q) F_0090cf63(o->q);
    o->dtor();
}
#pragma code_seg()
