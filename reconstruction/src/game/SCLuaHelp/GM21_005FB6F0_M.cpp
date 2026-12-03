struct G21Lua { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual void Pop(int n); virtual void b12();virtual void b13();virtual void b14();virtual void b15();virtual void b16();virtual void b17();virtual void b18();virtual void b19();virtual void b20();virtual void b21();virtual void b22();virtual void b23();virtual void b24();virtual void b25();virtual void b26();virtual void b27();virtual void b28();virtual void b29();virtual void b30();virtual void b31();virtual void b32();virtual void b33();virtual void b34();virtual void b35();virtual void b36(); virtual void Get(const char *s); virtual void c38();virtual void c39();virtual void c40();virtual void c41();virtual void c42();virtual void c43();virtual void c44();virtual void c45();virtual void c46();virtual void c47();virtual void c48();virtual void c49();virtual void c50();virtual void c51();virtual void c52();virtual void c53();virtual void c54();virtual void c55();virtual void c56();virtual void c57();virtual void c58();virtual void c59();virtual void c60();virtual void c61();virtual void c62();virtual void c63();virtual void c64();virtual void c65();virtual void c66();virtual void c67();virtual void c68();virtual void c69();virtual void c70();virtual void c71();virtual void c72();virtual void c73(); virtual bool IsNil(int i); };
#pragma code_seg(".text$005FB6F0")
bool __cdecl G21GetGlobal(G21Lua *l, const char *n)
{
    l->Get(n);
    if (l->IsNil(-1)) {
        l->Pop(1);
        return false;
    }
    return true;
}
#pragma code_seg()
