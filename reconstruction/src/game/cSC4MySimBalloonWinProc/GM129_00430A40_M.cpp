struct G129_W_00430A40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int Id(); };
struct G129_M_00430A40 { unsigned id; };
struct G129_C_00430A40 {
    char pad[0x1c];
    G129_W_00430A40* w;
    void Base_00430800();
    bool F(int a, G129_M_00430A40* m);
};
#pragma code_seg(".text$00430A40")
bool G129_C_00430A40::F(int a, G129_M_00430A40* m)
{
    bool r = false;
    if (a == w->Id()) {
        switch (m->id) {
        case 0xa2bf8acd: case 0xa2bf8acf:
            return true;
        case 0xa2bf8ace:
            r = true;
            Base_00430800();
            break;
        }
    }
    return r;
}
#pragma code_seg()
