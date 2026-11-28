typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
} S_00118FB0;

S_00118FB0 *func_00118FB0(void);

s32 func_001022F0(void) {
    S_00118FB0 *p = func_00118FB0();

    if (p->unk8 != 0) {
        return 1;
    }
    if (p->unk0 != 1) {
        return 0;
    }
    return (*(volatile unsigned long *)0x12001000 >> 13) & 1;
}
