
extern void func_003271F0(void);
s32 func_00133770(s32, s32, s32);
s32 func_001344F8(s32);
s32 ovl_netgui_a_func_001338E8(s32, s32, s32);
void func_00134E78(s32 arg0) {
    s32 old, value;
    old=*(s32 *)0x003272F4;
    *(s32 *)((s8 *)func_003271F0+0x108)=arg0;
    if(arg0==-1) {
        func_00133770(0,-1,0);
        value=func_001344F8(old);
        ovl_netgui_a_func_001338E8(value,old,0);
    } else if(old!=arg0) {
        value=func_001344F8(arg0);
        func_00133770(value,arg0,0);
        value=func_001344F8(old);
        ovl_netgui_a_func_001338E8(value,old,0);
    }
}

extern s32 D_00F54EF8;
extern s32 D_00F54F3C;
extern s32 D_00F54F40;
extern s32 D_00F54F4C;
extern s32 D_00F54F50;
void ovl_netgui_a_func_00134F38(void *arg0, void *arg1, void *arg2) {
    if(*(s32 *)0xF54EF8 < *(s32 *)0xF54F3C) {
        D_00F54F40=1;
        D_00F54F50=1;
        *(s32 *)0xF54F4C += *(s32 *)((s8 *)func_003271F0+0x114) *
                             (*(s32 *)((s8 *)arg2+0xC) >> 4);
    }
}

extern s32 D_00F54F60;
extern s32 D_00F54F78;
void func_0015B9E8(s32 *, s32, s32);
void func_00164090(s32 *, s32, s32);
void func_00134F90(void) {
    func_0015B9E8(&D_00F54F60,0x64,0x64);
    func_00164090(&D_00F54F78,0x1E,0xA);
    *(s32 *)0xF54F58=2;
}

extern s32 func_00333610;
void *func_0016B170(s32,s32,s32,s32,s32);
void *func_00177D90(s32 a,s32 b,s32 c,s32 d) {
    void *new_var;
    new_var=func_0016B170(*(s32*)((s8 *)&func_00333610+0x510),a,b,c,d);
    do { return new_var; } while(0);
}
