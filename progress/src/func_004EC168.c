typedef struct MpegCmd {
    s32 type;
    s32 arg[4];
} MpegCmd;

typedef struct MpegCtx {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x858];
    void *unk868;
} MpegCtx;

extern char D_0061B340[];

s32 func_004DC3F0(void);
s32 func_004DC440(void);
s32 func_004E7E68(void *, void *);
void func_004EC230(MpegCtx *mp, char *str);

void func_004EC168(MpegCtx *mp)
{
    MpegCmd msg;
    s32 intr;

    func_004EC230(mp, D_0061B340);
    msg.type = 2;
    func_004E7E68(mp->unk868, &msg);
    *(volatile u32 *)0x10002010 = 0x40000000;
    msg.type = 3;
    func_004E7E68(mp->unk868, &msg);
    intr = func_004DC3F0();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile u32 *)0x1000B000 = 0;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    if (intr) {
        func_004DC440();
    }
    *(volatile u32 *)0x1000B020 = 0;
}
