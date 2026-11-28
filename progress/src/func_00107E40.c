typedef union {
    u8 type;
    struct {
        u8 type;
        u8 pad1;
        u16 unk2;
        u8 unk4;
        u8 pad5[3];
        s32 unk8;
        s32 padC;
    } t1;
    struct {
        u8 type;
        u8 pad1[3];
        s32 unk4;
        s32 unk8;
        s32 unkC;
    } t2;
} NetEvent; /* 0x10 */

extern u8 D_00F887E0[];
s32 func_001090B0(void *queue, void *ev, s32 size);

s32 func_00107DF8(s32 arg0, u8 arg1, u16 arg2)
{
    NetEvent ev;

    ev.t1.unk2 = arg2;
    ev.t1.unk4 = arg1;
    ev.type = 1;
    ev.t1.unk8 = arg0;
    return func_001090B0(D_00F887E0, &ev, sizeof(ev));
}

s32 func_00107E40(s32 arg0, s32 arg1, s32 arg2)
{
    NetEvent ev;

    ev.type = 2;
    ev.t2.unk4 = arg0;
    ev.t2.unk8 = arg1;
    ev.t2.unkC = arg2;
    return func_001090B0(D_00F887E0, &ev, sizeof(ev));
}
