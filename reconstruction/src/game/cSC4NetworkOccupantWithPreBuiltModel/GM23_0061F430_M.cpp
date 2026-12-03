struct GM23P { virtual void q0(); void F61e340(int); };
struct GM23T { virtual void t0(); void F5e8b10(int,int); void F(int a,int b); };
struct GM23C : GM23P, GM23T { };
#pragma code_seg(".text$0061F430")
void GM23T::F(int a,int b)
{
    F5e8b10(a,b);
    ((GM23C*)((char*)this - 4))->F61e340(0);
}
#pragma code_seg()
