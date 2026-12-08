struct G186T_00801DC0 { char ver; char dirty; short pad; float m[13]; };
void __stdcall FUN_00801dc0(G186T_00801DC0* t);
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00801DC0")
void __stdcall FUN_00801dc0(G186T_00801DC0* t)
{
    G186T_00801DC0 *c_11;
    if (t->dirty != 0)
    {
        t->m[3] = 0;
        t->m[6] = 0;
        t->m[0] = 1.0f;
        t->m[1] = 0;
        t->m[7] = 0;
        t->m[4] = 1.0f;
        t->m[2] = 0;
        t->m[5] = 0;
        *W_addr((t->m[8])) = 1.0f;
        t->m[12] = 1.0f;
        t->m[9] = 0;
        t->m[10] = 0;
        t->m[11] = 0;
        G186T_00801DC0* c_146 = *(G186T_00801DC0* *)&c_11;
        t->dirty = 0;
        G186T_00801DC0* c_12 = t;
        G186T_00801DC0* c_401 = c_11;
        c_11 = c_12;
        ++*(char*)c_11;
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00801DC0
// cleaner: volatile removed (automatic)
