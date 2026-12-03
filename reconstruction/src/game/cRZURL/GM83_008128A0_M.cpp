extern char DAT_00a80810[];
void __cdecl F_0090CF63_83(void *);
struct B83_008128A0 { void *b; ~B83_008128A0() { if (b) F_0090CF63_83(b); } };
struct S83_008128A0 {
    char *a; B83_008128A0 bb; int c[3];
    ~S83_008128A0() { a = DAT_00a80810; }
};
struct C83_008128A0 {
    char pad[8];
    S83_008128A0 m0, m1, m2, m3, m4, m5, m6, m7, m8;
    void Dtor();
};
#pragma code_seg(".text$008128A0")
void C83_008128A0::Dtor()
{
    m8.~S83_008128A0(); m7.~S83_008128A0(); m6.~S83_008128A0(); m5.~S83_008128A0(); m4.~S83_008128A0();
    m3.~S83_008128A0(); m2.~S83_008128A0(); m1.~S83_008128A0(); m0.~S83_008128A0();
}
#pragma code_seg()
