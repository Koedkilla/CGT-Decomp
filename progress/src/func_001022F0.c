
typedef struct { s16 unk0; s16 unk2; s32 unk4; s32 unk8; } S_00118FB0;
S_00118FB0 *func_00118FB0(void);
s32 func_001022F0(void)
{
    S_00118FB0 *p = func_00118FB0();
    s32 result;
    if (p->unk8 != 0) {
        result = 1;
    } else if (p->unk0 == 1) {
        volatile u64 *device;
        p = (S_00118FB0 *)0x12001000;
        device = (volatile u64 *)p;
        result = (*device >> 13) & 1;
    } else {
        result = 0;
    }
    return result;
}
