struct G230A_Stream_005D9DB0 {
    virtual void v0(); virtual void v1(); virtual int Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void SetShort(unsigned x);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool IsOpen();
};
struct G230A_Seg_005D9DB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool Open(unsigned* key, G230A_Stream_005D9DB0** out, int one);
    virtual void Close(G230A_Stream_005D9DB0* s);
};
struct G230A_Ref_005D9DB0 { G230A_Seg_005D9DB0* p; void Set_005447B0(G230A_Seg_005D9DB0* s); };
struct G230A_Auto_005D9DB0 {
    int vt; G230A_Ref_005D9DB0 seg; G230A_Stream_005D9DB0* stream; short sh;
    int Open_005D9DB0(G230A_Seg_005D9DB0* s, unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$005D9DB0")
int G230A_Auto_005D9DB0::Open_005D9DB0(G230A_Seg_005D9DB0* s, unsigned a, unsigned b, unsigned c, unsigned d)
{
    if (s) {
        unsigned key[3] = { a, b, c };
        if (stream) { G230A_Stream_005D9DB0* t = stream; stream = 0; t->Release(); }
        if (s->Open(key, &stream, 1)) {
            sh = (short)d;
            stream->SetShort(d);
            if (stream->IsOpen()) {
                s->Close(stream);
                if (stream) { G230A_Stream_005D9DB0* t = stream; stream = 0; t->Release(); }
            } else {
                seg.Set_005447B0(s);
            }
        }
    }
    if (seg.p && stream) return 1;
    return 0;
}
#pragma code_seg()
