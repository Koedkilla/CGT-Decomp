extern s32 D_00F60000;
s32 func_00138AF8(s32);
s32 func_001518B8(void) {
    return func_00138AF8(*(s32 *)((char *)&D_00F60000-0x248));
}

extern s32 (*D_00F60F00)(void);
s32 func_0015B5B0(void) {
    if(D_00F60F00!=NULL) return D_00F60F00();
    return 0;
}

extern s32 (*D_00F60F08)(void);
s32 func_0015B610(void) {
    if(D_00F60F08!=NULL) return D_00F60F08();
    return 0;
}

extern s32 D_00F62640[];
s32 func_0015FF00(void);
s32 func_0015FF20(void);
s32 func_0015E130(void) {
    if(func_0015FF00()!=0) return 0;
    D_00F62640[0]=func_0015FF20();
    return 1;
}
