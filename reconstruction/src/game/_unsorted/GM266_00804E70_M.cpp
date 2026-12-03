struct A_00804E70 { void f_00614380(unsigned short*, int); };
struct E_00804E70 { unsigned short*b; int pad; unsigned short*e1; unsigned short rc; };
void __cdecl dealloc_00800EC0(void*, int);
#pragma code_seg(".text$00804E70")
void __cdecl f_00804E70(E_00804E70**first, E_00804E70**last){
 for (; first != last; ++first) {
  E_00804E70*e = *first;
  if (e) {
   if (e->rc > 1) { e->rc--; }
   else {
    if (e->b) ((A_00804E70*)&e->e1)->f_00614380(e->b, e->e1 - e->b);
    dealloc_00800EC0(e, 0x10);
   }
  }
 }
}
#pragma code_seg()
