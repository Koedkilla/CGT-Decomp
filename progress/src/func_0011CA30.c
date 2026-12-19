typedef unsigned int u128 __attribute__((mode(TI)));
typedef struct PacketA {
    u32 *pCurrent;
    u32 *pad4;
    u32 *pad8;
    u32 *pTag;
} PacketA;

void ovl_netgui_a_func_0011CAF0(void **arg0, s64 arg1) {
    s32 *cur=(s32 *)*arg0;
    cur[0]=(s32)arg1;
    cur[1]=(s32)(arg1>>32);
    *arg0=cur+2;
}

void func_0011CB18(void **arg0, s64 arg1, s64 arg2) {
    u64 *cur=(u64 *)*arg0;
    cur[0]=(u64)arg2;
    cur[1]=(u32)arg1;
    *arg0=cur+2;
}

void func_0011CA48(PacketA *p) {
    s32 *current=p->pCurrent;
    u64 *tagp=(u64 *)p->pTag;
    u64 tag=*tagp;
    u32 size=((s32)((u8 *)current-(u8 *)tagp)>>3)-2;
    u32 flg=(tag>>58)&3;
    u32 nreg;
    if(flg!=1) size>>=1;
    if(flg!=2) {
        nreg=(u32)(tag>>60);
        if(nreg==0) nreg=16;
        size=(size+nreg-1)/nreg;
    }
    p->pTag=0;
    *tagp=tag+size;
    while((u32)current&0xC) *current++=0;
    p->pCurrent=current;
}

void func_0011CA30(PacketA *p, u128 tag) {
    u32 *cur=p->pCurrent;
    *(u128 *)cur=tag;
    p->pCurrent=cur+4;
    p->pTag=cur;
}
