struct gm12Msg { int v; };
struct gm12EV;
int __fastcall Ext99ccf0(gm12EV *, int, gm12Msg *);
struct gm12EV { int DoMessage(gm12Msg *m); };
#pragma code_seg(".text$006692D0")
int gm12EV::DoMessage(gm12Msg *m) { int v = m->v; return Ext99ccf0(this, v, m); }
#pragma code_seg()
