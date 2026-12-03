struct G15Mat { char b[8]; void Init(int,int,int,int,int,int,int,int,int,int,int,float,int,int); };
struct G15E { char pad[0xd5c]; G15Mat a; G15Mat b; void Flash(); };
#pragma code_seg(".text$0058D870")
void G15E::Flash() {
  a.Init(1,0,0,0,1,0,0,-1,4,1,-1,-1.0f,-1,-1);
  b.Init(1,0,0,0,1,0,0,-1,8,5,-1,-1.0f,-1,-1);
}
#pragma code_seg()
