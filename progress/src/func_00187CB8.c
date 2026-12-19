extern char func_00335C30[];
extern char func_0032DE18[];
extern char func_00330398[];
extern char func_00325060[];
extern char func_0014970C[];
extern char func_00149330[];
extern s32 D_F60C10[];
void *func_0016B170(s32,s32,s32,s32,s32);
void func_0013E370(s32,s32);
s32 func_0013C418(s32);
void func_001350C8(s32,s32,s32,s32,void *,s32);
void ovl_netgui_a_func_001274C0(s32,s32,s32);
void func_00149608(void) { func_0013E370(3,0); }
void func_00149718(s32 arg0) {
    if (arg0 >= 0) {
        s32 count=*(s32 *)(func_0032DE18+0xE2C);
        s32 *entry=(s32 *)(func_00330398+0x370)+(count-1)*3;
        s32 result;
        entry[1]=1;
        result=func_0013C418(0x42);
        func_001350C8(0,0x1F4,0xFA,result,func_0014970C+4,*(s32 *)(func_00325060+0x24));
    } else {
        s32 result=func_0013C418(0x43);
        func_001350C8(2,0x1F4,0xFA,result,func_00149330,*(s32 *)(func_00325060+0x24));
    }
}
void func_00154B20(void) {
    s32 i;
    for (i=0;i<2;i++) ovl_netgui_a_func_001274C0(0,D_F60C10[i],0);
}
void *func_00187CB8(s32 a,s32 b,s32 c,s32 d) {
    return func_0016B170(*(s32 *)(func_00335C30+0xA14),a,b,c,d);
}
