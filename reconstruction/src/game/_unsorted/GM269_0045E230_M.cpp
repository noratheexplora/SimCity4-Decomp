struct Row269_0045E230 { signed char *p; int a, b; };
struct G269_0045E230 {
    char pad[0x38];
    Row269_0045E230 *rows;
    int F(int x, int y, int w, int h);
    signed char Get(int i,int j){ return rows[i].p[j]; }
};
#pragma code_seg(".text$0045E230")
int G269_0045E230::F(int x,int y,int w,int h){ __int64 sum=0; int xe=x+w; int ye=y+h; for(int i=x;i<xe;i++) for(int j=y;j<ye;j++) sum+=Get(i,j); return (int)((double)sum/(double)(w*h)); }
#pragma code_seg()
