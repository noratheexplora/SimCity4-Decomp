struct Row168_0045DF40 { unsigned char *p; int a, b; };
struct G168_0045DF40 {
    char pad[0x38];
    Row168_0045DF40 *rows;
    int F(int x, int y, int w, int h);
    unsigned char Get(int i,int j){ return rows[i].p[j]; }
};
#pragma code_seg(".text$0045DF40")
int G168_0045DF40::F(int x,int y,int w,int h){ __int64 sum=0; int xe=x+w; int ye=y+h; for(int i=x;i<xe;i++) for(int j=y;j<ye;j++) sum+=Get(i,j); return (int)((double)sum/(double)(w*h)); }
#pragma code_seg()
