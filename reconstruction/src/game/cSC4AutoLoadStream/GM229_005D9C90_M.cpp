struct G229A_Stream_005D9C90 {
    virtual void v0(); virtual void v1(); virtual int Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void GetInfo(void* p);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool IsOpen();
};
struct G229A_Seg_005D9C90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual bool Open(unsigned* key, G229A_Stream_005D9C90** out);
    virtual void Close(G229A_Stream_005D9C90* s);
};
struct G229A_Ref_005D9C90 { G229A_Seg_005D9C90* p; void Set_005447B0(G229A_Seg_005D9C90* s); };
struct G229A_Auto_005D9C90 {
    int vt; G229A_Ref_005D9C90 seg; G229A_Stream_005D9C90* stream; char info[4];
    bool Open_005D9C90(G229A_Seg_005D9C90* s, unsigned a, unsigned b, unsigned c);
};
#pragma code_seg(".text$005D9C90")
bool G229A_Auto_005D9C90::Open_005D9C90(G229A_Seg_005D9C90* s, unsigned a, unsigned b, unsigned c)
{
    bool r = false;
    if (s) {
        unsigned key[3] = { a, b, c };
        if (stream) { G229A_Stream_005D9C90* t = stream; stream = 0; t->Release(); }
        if (s->Open(key, &stream)) {
            stream->GetInfo(info);
            if (stream->IsOpen()) {
                s->Close(stream);
                if (stream) { G229A_Stream_005D9C90* t = stream; stream = 0; t->Release(); }
            } else {
                seg.Set_005447B0(s); r = true;
            }
        }
    }
    return r;
}
#pragma code_seg()
