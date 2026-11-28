/* identical to func_004EEB58 (matched), with its names changed by decompdecomp */
typedef struct MpegCtx {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x818];
    s32 unk828;
    s32 unk82C;
    u8 pad830[0x18];
    u32 unk848;
    s32 unk84C;
    u8 pad850[0x18];
    void *unk868;
} MpegCtx;

s32 func_004D7AC8(char *buf, s32 n, char *fmt, void *ap);
void func_004EC230(MpegCtx *mp, char *str);
long func_004EE7C8(MpegCtx *mp);
void func_004EE660(MpegCtx *mp);
void func_004F0C88(MpegCtx *mp);

void func_004EC288(MpegCtx *mp, char *fmt, void *ap)
{
    char buf[256];

    func_004D7AC8(buf, 256, fmt, ap);
    func_004EC230(mp, buf);
}

u32 func_004EEA30(MpegCtx *mp, s32 n)
{
    if (mp->unk828 != 0 || mp->unk84C < n) {
        func_004F0C88(mp);
        *(volatile u32 *)0x10002000 = 0x40000000;
        mp->unk828 = 0;
        mp->unk82C = 0x40000000;
        mp->unk848 = func_004EE7C8(mp);
        mp->unk84C = 32;
    }
    return mp->unk848 >> (32 - n);
}

void func_004EEAC0(MpegCtx *mp, u32 cmd)
{
    func_004F0C88(mp);
    cmd |= 0x40000000;
    *(volatile u32 *)0x10002000 = cmd;
    cmd &= 0xF0000000;
    mp->unk82C = cmd;
    if (cmd == 0x20000000 || cmd == 0x30000000 || cmd == 0x40000000) {
        mp->unk828 = 0;
    } else {
        mp->unk828 = 1;
    }
    mp->unk848 = func_004EE7C8(mp);
    mp->unk84C = 32;
}

void func_004F0C88(MpegCtx *mp)
{
    if ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        func_004EE660(mp);
    }
}
