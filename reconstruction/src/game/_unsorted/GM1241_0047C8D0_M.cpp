//@@block 0047C8D0
void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct S301 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void Fire(int a, int b);
    char pad[0x14c-4];
    int arg;
    char pad2[0x19c-0x150];
    int state; char *first; char *fin;
    void Erase(char *f, char *l, char *e) {
        char *r;
        if (l == e) r = f;
        else { unsigned n = e - l; r = (char *)Memmove_009EEB70(f, l, n) + n; }
        fin = r;
    }
    void EraseV(char *f, char *l, char *e) {
        char *r;
        if (l == e) r = f;
        else { unsigned n = e - l; r = (char *)Memmove_009EEB70(f, l, n) + n; }
        *(char *volatile *)&fin = r;
    }
    void Clear() { EraseV(first, fin, fin); }
    void F0047C8D0(); void F0047C930();
};
#pragma code_seg(".text$0047C8D0")
void S301::F0047C8D0()
{
    if (state != 6) {
        Clear();
        state = 6;
        Fire(*(volatile int *)&arg, 1);
    }
}
#pragma code_seg()





