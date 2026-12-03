struct G129_N_0041A920 { G129_N_0041A920* next; void* buf; };
void __cdecl G129_Free_0090CF63(void*);
struct G129_C_0041A920 {
    int pad;
    G129_N_0041A920** b;
    G129_N_0041A920** e;
    int pad2;
    int count;
    void F();
};
#pragma code_seg(".text$0041A920")
void G129_C_0041A920::F()
{
    for (unsigned i = 0; i < (unsigned)(e - b); i++) {
        G129_N_0041A920* p = b[i];
        while (p) {
            G129_N_0041A920* n = p->next;
            if (p->buf) G129_Free_0090CF63(p->buf);
            G129_Free_0090CF63(p);
            p = n;
        }
        b[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
