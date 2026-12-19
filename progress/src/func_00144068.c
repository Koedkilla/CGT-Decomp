
extern u8 func_00333610[];
extern void func_00190878(void *);
extern void func_0016C638(s32);
void func_00190260(void *arg0) {
    func_00190878(arg0);
    (*(void (**)(void *))(func_00333610 + 0x7E4))(arg0);
    func_0016C638(*(s32 *)((u8 *)arg0 + 0x980));
    func_0016C638(*(s32 *)((u8 *)arg0 + 0x984));
}

extern s32 D_00F60000;
extern void func_0016CE58(s32);
extern void func_0016CE78(s32);
void func_001440FC(s32 arg0) {
    s32 v = *(s32 *)((u8 *)&D_00F60000 - 0x6088);
    if (arg0)
        func_0016CE58(v);
    else
        func_0016CE78(v);
}

typedef struct { s32 a,b; void (*c)(void); s32 d,e,f,g,h; } NgPageDesc;
extern s32 D_00F60000;
extern void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
extern void func_00138918(NgPageDesc *);
extern void func_001437F0(void);
extern void func_001433D8(void);
void func_00143FA8(void);
void func_00144068(s32 arg0) {
    NgPageDesc desc0, desc1;
    *(s32 *)((u8 *)&D_00F60000 - 0x5DF4) = arg0;
    if (arg0 < 0) return;
    if (arg0 < 7) {
        func_001388F8(&desc0, 1, func_00143FA8, func_001437F0, 0);
        func_00138918(&desc0);
        return;
    }
    if (arg0 < 14) {
        func_001388F8(&desc1, 1, func_00143FA8, func_001433D8, 0);
        func_00138918(&desc1);
    }
}

extern s32 D_F59F7C;
extern s32 D_F59FA4;
extern s32 D_F59FA8;
extern s32 D_00F60000;
extern u8 func_0037B098[];
extern s32 func_0013C418(s32);
extern s32 func_00130998(s32, s32, s32, s32 *, s32 *);
extern void func_0013ED28(s32, s32);
extern void func_0013D828(s32, s32, s32);
void func_00143FA8(void) {
    s32 page = *(s32 *)((u8 *)&D_00F60000 - 0x5DF4);
    if (page >= 0 && page < 7) {
        *(s32 *)((u8 *)&D_00F60000 - 0x6088) =
            func_00130998(func_0013C418(0xF9), (s32)&D_F59F7C, 3, &D_F59FA4, &D_F59FA8);
        *(u8 *)((u8 *)&D_00F60000 - 0x6050) = func_0037B098[0x58];
        *(s32 *)((u8 *)&D_00F60000 - 0x5DF8) = 0;
    }
    func_0013ED28(*(s32 *)((u8 *)&D_F59FA4 - 0x605C), *(s32 *)((u8 *)&D_F59FA8 - 0x6058));
    func_0013D828(*(s32 *)((u8 *)&D_00F60000 - 0x6088), page, 0xC);
}
