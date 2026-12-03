p='work/gx/gx.py'; s=open(p,encoding='utf-8').read()
def rep(a,b):
    global s
    assert s.count(a)==1, a[:60]
    s=s.replace(a,b)
rep("def build(funcs):","def build(funcs, extra=()):")
rep("""    for rnd in range(5):
        txt, lines = build(funcs)""","""    extra = []
    for rnd in range(8):
        txt, lines = build(funcs, extra)""")
rep("""        bad = {}
        for m in re.finditer""","""        und = [m.group(1) for m in re.finditer(r"error C2065: '(\w+)' : undeclared identifier", out)]
        und = [u for u in dict.fromkeys(und) if u not in extra and not u.startswith('FUN_')]
        if und:
            extra += und          # declare and retry before dropping anything
            continue
        bad = {}
        for m in re.finditer""")
rep("""'typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;',""","""'typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;',
         'typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();',""")
open(p,'w',encoding='utf-8',newline='\n').write(s)
