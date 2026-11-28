typedef struct {
    u8 pad0[0xC];
    s32 (*fn)(s32, void *);
} S_00551AC8;

typedef struct {
    s32 unk0;
    s32 unk4;
} S_001A4818_arg0;

extern S_00551AC8 *D_00551AC8[];

void func_001A4818(S_001A4818_arg0 *arg0)
{
    S_00551AC8 *cb = D_00551AC8[0];

    if (cb != NULL) {
        s32 buf[4];

        buf[0] = arg0->unk4;
        cb->fn(0xE, buf);
    }
}
