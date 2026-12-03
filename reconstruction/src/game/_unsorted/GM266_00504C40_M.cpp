struct E_00504C40 { int a,b,c; };
struct I_00504C40 { E_00504C40*cur; E_00504C40*first; E_00504C40*last; E_00504C40**node; I_00504C40& f_00504C40(); };
#pragma code_seg(".text$00504C40")
I_00504C40& I_00504C40::f_00504C40(){
 ++cur;
 if (cur == last) { ++node; first = *node; last = first + 10; cur = first; }
 return *this;
}
#pragma code_seg()
