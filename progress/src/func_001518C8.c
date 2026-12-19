/* identical to func_001518B8 (matched), with its names changed by decompdecomp */
extern u32 D_00F60000[];
void func_00138AF8(s32);
void func_001518C8(void) { func_00138AF8(D_00F60000[-0x92]); }

extern s32 (*D_00F60F00)(void);
s32 func_0015B5B0(void) { if(D_00F60F00!=NULL) return D_00F60F00(); return 0; }

extern s32 (*D_00F60F08)(void);
s32 func_0015B610(void) { if(D_00F60F08!=NULL) return D_00F60F08(); return 0; }

extern s32 D_00F62640[];
s32 func_0015FF00(void);
s32 func_0015FF20(void);
s32 func_0015E130(void) {
    if(func_0015FF00()!=0) return 0;
    D_00F62640[0]=func_0015FF20();
    return 1;
}
