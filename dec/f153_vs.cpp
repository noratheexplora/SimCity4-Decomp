// flags: o1
typedef unsigned int uint32_t;
int RZGetSystemCodePage();
uint32_t __cdecl RZCharLength(const char *text, uint32_t length, int encoding);
#pragma code_seg(".text$00910855")

uint32_t __cdecl V1(const char *text, uint32_t count, int encoding)
{
uint32_t total=0; uint32_t *pt=&total; const char*p=text;
int e=encoding; if(e==-2)e=8; else if(e==-1)e=RZGetSystemCodePage();
for(;count;count--){ int unit=(e==0x10)+1; uint32_t n=RZCharLength(p,0x3fffffff,e); *pt+=n; p+=unit*n; }
return total;}

uint32_t __cdecl V2(const char *text, uint32_t count, int encoding)
{
uint32_t total=0; uint32_t *pt=&total; 
int e=encoding; if(e==-2)e=8; else if(e==-1)e=RZGetSystemCodePage();
const char*p=text; if(count) do{ int unit=(e==0x10)+1; uint32_t n=RZCharLength(p,0x3fffffff,e); *pt+=n; p+=unit*n; }while(--count);
return total;}

uint32_t __cdecl V3(const char *text, uint32_t count, int encoding)
{
volatile uint32_t total=0; volatile int unit; const char*p=text;
int e=encoding; if(e==-2)e=8; else if(e==-1)e=RZGetSystemCodePage();
for(;count;count--){ unit=(e==0x10)+1; uint32_t n=RZCharLength(p,0x3fffffff,e); total+=n; p+=unit*n; }
return total;}

uint32_t __cdecl V4(const char *text, uint32_t count, int encoding)
{
uint32_t total=0; uint32_t *pt=&total; const char*p=text;
int e=encoding; if(e==-2)e=8; else if(e==-1)e=RZGetSystemCodePage();
for(;count;count--){ encoding=(e==0x10)+1; uint32_t n=RZCharLength(p,0x3fffffff,e); *pt+=n; p+=encoding*n; }
return total;}

