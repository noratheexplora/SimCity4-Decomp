//@@block 0072A2A0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Net { V4 V1 V1 V1 virtual char Draw(int,int,int,int,int,Net*,unsigned char,int); };
struct Region {
  int x0; int z0; int p8[3]; uint w; uint h; int p1c; uint** rows;
  char FUN_00466610(int,int);
  __forceinline bool Contains(int x,int z){
    uint ux=x-x0; uint uz=z-z0;
    if(ux<w && uz<h) return (rows[ux][uz>>5] & (1<<(uz&31)))!=0;
    return false;
  }
  __forceinline bool Contains2(int x,int z,bool& r){
    uint ux=x-x0; uint uz=z-z0;
    r=false;
    if(ux<w && uz<h) r=(rows[ux][uz>>5] & (1<<(uz&31)))!=0;
    return r;
  }
};
struct ZD {
  char p0[0x48]; Net* net; char p4c[0x99-0x4c]; unsigned char b99; char p9a[0xa4-0x9a]; Region* region;
  void FUN_0072a0d0(int,int,int,int,int);
  void FUN_0072a2a0(int x,int z,int x2,int z2,char connect);
};
#pragma code_seg(".text$0072A2A0")
void ZD::FUN_0072a2a0(int x,int z,int x2,int z2,char connect)
{
    if (x==x2 && z==z2)
    {
        if (region->FUN_00466610(x,z))
        {
            net->Draw(x,z,x2,z2,0xc49,net,b99,-1);
        }
        return;
    }
    {
        int dx=x2-x;
        int dz=z2-z;
        if (dx>0)
        {
            dx=1;
        }
        else
        {
            if (dx<0)
            {
                dx=-1;
            }
        }
        if (dz>0)
        {
            dz=1;
        }
        else
        {
            if (dz<0)
            {
                dz=-1;
            }
        }
        for (;;)
        {
            Region* r=region;
            if (!r->Contains(x,z))
            {
                do
                {
                    if (x==x2 && z==z2)
                    {
                        break;
                    }
                    z+=dz;
                    x+=dx;
                }
                while (!r->Contains(x,z));
            }
            if (x==x2 && z==z2)
            {
                break;
            }
            int cx=x;
            int cz=z;
            bool in=true;
            do
            {
                if (cx==x2 && cz==z2)
                {
                    break;
                }
                cx+=dx;
                cz+=dz;
            }
            while (r->Contains2(cx,cz,in));
            if (!in)
            {
                cx-=dx;
                cz-=dz;
            }
            if (!connect || x!=cx || z!=cz)
            {
                if (!net->Draw(x,z,cx,cz,0xc49,net,b99,-1))
                {
                    x+=dx;
                    z+=dz;
                    char ok=net->Draw(x,z,x2,z2,0xc49,net,b99,-1);
                    x-=dx;
                    z-=dz;
                    if (!ok)
                    {
                        x2-=dx;
                        z2-=dz;
                        if (!net->Draw(x,z,x2,z2,0xc49,net,b99,-1))
                        {
                            x+=dx;
                            z+=dz;
                            net->Draw(x,z,x2,z2,0xc49,net,b99,-1);
                            x-=dx;
                            z-=dz;
                        }
                        x2+=dx;
                        z2+=dz;
                    }
                }
            }
            if (connect)
            {
                while (x!=cx || z!=cz)
                {
                    net->Draw(x,z,x,z,0xc49,net,b99,-1);
                    x+=dx;
                    z+=dz;
                }
                net->Draw(cx,cz,cx,cz,0xc49,net,b99,-1);
            }
            if (cx==x2 && cz==z2)
            {
                return;
            }
            x=cx+dx;
            z=cz+dz;
        }
        if (!region->Contains(x,z))
        {
            return;
        }
        if (net->Draw(x,z,x2,z2,0xc49,net,b99,-1))
        {
            return;
        }
        x+=dx;
        z+=dz;
        char ok2=net->Draw(x,z,x2,z2,0xc49,net,b99,-1);
        x-=dx;
        z-=dz;
        if (ok2)
        {
            return;
        }
        x2-=dx;
        z2-=dz;
        if (net->Draw(x,z,x2,z2,0xc49,net,b99,-1))
        {
            return;
        }
        FUN_0072a0d0(x+dx,z+dz,x2,z2,0xc49);
    }
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// fixes-bug: best draft uses volatile and calls the second Draw with x,z before adding dx,dz (x+=dx;x-=dx folded away); clean rewrite without volatile
// improves: 0072A2A0
