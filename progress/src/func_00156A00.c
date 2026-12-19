typedef struct NgItem{char pad0[0x80];s32 x80; s32 x84; s32 x88; char pad8C[0x20]; void(*xAC)(); void(*xB0)(); char padB4[0xC];}NgItem;
extern s32 D_00F60CD0[]; extern s32 D_00F60D18[]; extern s32 D_00F60D28[];
void func_001259B8(NgItem*,s32,s32,s32,s32,s32,s32,s32,s32,s32); s32 func_00125AA8(NgItem*);
void func_001566C0(); void func_001569D8();
void func_00156A00(s32 n){NgItem item;s32 i; s32 d=-n;
for(i=0;i<4;i++){s32 a=d<0?-d:d; s32 h;
func_001259B8(&item,D_00F60CD0[i],0,a*4,0x5A,0xA,0,0,0,0);
h=6-a*2;item.x80=i;
if(a==0){D_00F60D18[n]+=0xC;item.x84=0;item.x88=8;}
else{D_00F60D18[n]+=0xA-a*2;D_00F60D28[n]+=8/d;item.x84=8/d;item.x88=h;}
item.xAC=func_001566C0;item.xB0=func_001569D8;func_00125AA8(&item);d++;}}
