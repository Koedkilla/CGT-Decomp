extern s32 func_00385768(void *);
extern s32 func_004C7374(void *, s32, s32);
extern s32 func_0054C9A8(void *);
extern s32 D_005E03A8;
extern s32 D_0064A718;

void func_0037DAE0(s32 arg0, s32 arg1) {
    if (arg1 != 0xFFFF) return;
    if (arg0 == 0) return;
    s8 *base = (s8 *)&D_0064A718;
    func_00385768(base);
    *(void **)(base + 0x214) = &D_005E03A8;
    func_004C7374(base + 0x654, 0, 0xAC);
    func_004C7374(base + 0x700, 0, 0xAC);
    func_0054C9A8(base + 0x868);
    func_0054C9A8(base + 0x870);
    func_0054C9A8(base + 0x878);
    *(s32 *)(base + 0xB0) = 0;
    *(s32 *)(base + 0x218) = 0;
    *(s32 *)(base + 0x21C) = 0;
    *(s32 *)(base + 0x62C) = 0;
    *(s32 *)(base + 0x7C4) = 0;
    *(s32 *)(base + 0x860) = 0;
    *(s32 *)(base + 0x7CC) = 0;
    *(s32 *)(base + 0x2A0) = -1;
    *(s32 *)(base + 0xB8) = 0;
}
