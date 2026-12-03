struct T111_0080D410 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void Set(int v); };
struct M111_0080D410 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual T111_0080D410 *Get(int id); };
struct O111_0080D410 : M111_0080D410 { bool Set(int id, int v); };
#pragma code_seg(".text$0080D410")
bool O111_0080D410::Set(int id, int v)
{
    T111_0080D410 *t = Get(id);
    if (t) {
        t->Set(v);
        return true;
    }
    return false;
}
#pragma code_seg()
