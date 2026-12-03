struct G186W_0077AB40 {
  virtual void v0(); virtual void AddRef(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void S2c(void*); virtual void* G30(); virtual void S34(void*); virtual void* G38(); virtual void S3c(void*); virtual void v16(); virtual void S44(void*); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void V88(); virtual void V8c(); virtual unsigned G90();
};
struct G186E_0077AB40 { int k; G186W_0077AB40* w; };
struct G186Vec_0077AB40 { G186E_0077AB40 *b, *e; unsigned size() { return e - b; } G186E_0077AB40& operator[](unsigned i) { return b[i]; } };
struct G186D_0077AB40 {
    char pad[0x68]; G186Vec_0077AB40 v;
    void RestoreDeals();
};
#pragma code_seg(".text$0077AB40")
void G186D_0077AB40::RestoreDeals()
{
    for (unsigned i = 0; i < v.size(); i++) {
        G186W_0077AB40* w = v[i].w;
        if (w) w->AddRef();
        if (w->G90() & 2) {
            if (w->G30()) {
                w->S2c(w->G30());
                w->S44(w->G38());
            } else {
                w->V88();
                w->S34(0);
                w->S3c(0);
            }
        }
        if (w->G90() & 4) {
            if (w->G30()) {
                w->V8c();
                w->S2c(w->G30());
                w->S44(w->G38());
            }
        }
        w->Rel();
    }
}
#pragma code_seg()
