import sys
va,esz,ctor,copyf,clear=sys.argv[1:6]
t=open('dec/gm176_0074EFC0.cpp').read()
t=t.replace("0074EFC0",va).replace("0x4c",esz).replace("00749040",ctor).replace("00749F20",copyf)
t=t.replace("void __cdecl G176_Free_0090CF63(void *p);\n","")
t=t.replace("void __cdecl G176_Dtor_00749F50(G176_E_%s *f, G176_E_%s *l, const bool *tag);\n"%(va,va),"")
t=t.replace("    G176_Dtor_00749F50(start, finish, &atend);\n    if (start) G176_Free_0090CF63(start);\n","    Clear_%s();\n"%clear)
t=t.replace("    void Ovf(","    void Clear_%s();\n    void Ovf("%clear)
t=t.replace("(len * %s)"%esz,"(len * %s)"%esz)
open("dec/gm176_%s.cpp"%va,"w",newline="\n").write(t)
