
extern s32 D_00552050;
void *func_00156418(s32, s32);

void func_001857F8(void *arg0, s32 arg1) {
    s32 base, index, state;
    s32 *entry;
    void *result;
    base=*(s32*)((s8*)arg0+0x64);
    if(base==0)return;
    index=arg1*0x78;
    entry=(s32*)(index+base);
    state=entry[6];
    if(state!=1)return;
    entry[6]=0;
    result=func_00156418(D_00552050,
        *(s8*)(index+*(s32*)((s8*)arg0+0x64)+0x50));
    if(result==NULL)return;
    *(u8*)((s8*)result+0x14)&=0xFD;
    *(s32*)(D_00552050+0x4048)=state;
}

void func_00185968(void *arg0, s32 arg1) {
    s32 base, index;
    void *result;
    base=*(s32*)((s8*)arg0+0x64);
    if(base==0)return;
    index=arg1*0x78;
    result=func_00156418(D_00552050,*(s8*)(index+base+0x50));
    if(result==NULL)return;
    *(u8*)((s8*)result+0x14)|=0x40;
}

s32 func_00185C58(s32 arg2) {
    return arg2;
}

extern s32 D_00552450;
void func_001864B0(void *arg0) {
    s32 *cur;
    s32 *base;
    s32 i;
    cur=(s32*)arg0;
    base=(s32*)arg0;
    i=9;
    do {
        cur[7]=0;
        i-=1;
        cur+=11;
    } while(i!=-1);
    base[110]=0;
    D_00552450=0;
}
