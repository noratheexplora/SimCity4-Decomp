struct G24Nd { int a; G24Nd *b; G24Nd *c; G24Nd *d; };
struct G24Set { G24Nd *head; int count; void Erase(G24Nd *first); };
struct G24Win { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(unsigned id, void *fn, void *arg); };
void G24Cb();
#pragma code_seg(".text$0078E990")
int __cdecl G24GetWindowChildrenSet(G24Win *w, G24Set *s) {
  if (s->count) {
    s->Erase(s->head->b);
    s->head->c = s->head;
    s->head->b = 0;
    s->head->d = s->head;
    s->count = 0;
  }
  w->v32(0x22ba0121, (void*)G24Cb, s);
  return s->count;
}
#pragma code_seg()
