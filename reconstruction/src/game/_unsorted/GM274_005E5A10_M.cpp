struct B274_005E5A10 { void Dtor(); };
struct P274_005E5A10 { int pad[2]; B274_005E5A10 sub; void Fn(); void Tail(); };
#pragma code_seg(".text$005E5A10")
void P274_005E5A10::Fn()
{
	sub.Dtor();
	Tail();
}
#pragma code_seg()
