typedef struct MpegMsg {
    s32 type;
    char *str;
} MpegMsg;

typedef struct MpegCtx {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x858];
    void *unk868;
} MpegCtx;

extern char D_0061B360[];

void func_004D7B10(char *fmt, ...);
s32 func_004DC3F0(void);
s32 func_004DC440(void);
s32 func_004EBB88(s32, s32, s32, s32, s32);
void func_004E7E68(void *, MpegMsg *);

void func_004EC0B8(char *str)
{
    func_004D7B10(D_0061B360, str);
}

void func_004EC0C8(void)
{
    s32 intr;

    intr = func_004DC3F0();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile u32 *)0x1000B000 = 0;
    *(volatile u32 *)0x1000B400 = 0;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    if (intr) {
        func_004DC440();
    }
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x10002010 = 0x40000000;
}

void func_004EBF68(s32 a0, s32 a1, s32 a2)
{
    func_004EBB88(a0, a1, a2, 0, -1);
}

void func_004EC230(MpegCtx *mp, char *str)
{
    if (mp->unk868 != NULL && mp != NULL && mp->unkC != 0) {
        MpegMsg msg;

        msg.type = 0;
        msg.str = str;
        func_004E7E68(mp->unk868, &msg);
    } else {
        func_004EC0B8(str);
    }
}
