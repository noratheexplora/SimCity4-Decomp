//@@block 004E0480
struct A12RS { void* vt; char* b; char* e; char* c; int x; void Trim(); };
struct A12Vec { A12RS* first; A12RS* last; A12RS* end; void erase(A12RS* f, A12RS* l); void push_back(const A12RS* s); };
struct A12File {
    char d[0xb4];
    void ctor(void* path);
    bool Open(int a, int b, int c);
    bool ReadLine(A12RS* s);
    bool Close();
    void dtor();
};
void* __cdecl A12_alloc(unsigned n);
void __cdecl A12_free(void* p);
extern void* A12_vt_a80810[];
#pragma code_seg(".text$004E0480")
bool __stdcall A12_ReadLines(void* path, A12Vec* out)
{
    {
        A12File f;
        f.ctor(path);
        out->erase(out->first, out->last);
        if (f.Open(1, 2, 1))
        {
            A12RS s;
            s.b = 0;
            s.e = 0;
            s.c = 0;
            char* p = (char*)A12_alloc(8);
            s.c = p + 8;
            s.b = p;
            s.e = p;
            *p = 0;
            s.vt = A12_vt_a80810;
            s.x = 0;
            while (f.ReadLine(&s))
            {
                s.Trim();
                if (s.b != s.e && *s.b != ';')
                {
                    out->push_back(&s);
                }
            }
            f.Close();
            s.vt = A12_vt_a80810;
            if (s.b)
            {
                A12_free(s.b);
            }
            f.dtor();
            return true;
        }
        f.dtor();
    }
    return false;
}
#pragma code_seg()
