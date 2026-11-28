typedef struct {
    char pad[0x18];
    unsigned long unk18 : 32;
} S538E30;

void func_00538E30(S538E30 *arg0, s32 arg1)
{
    if (arg1) {
        arg0->unk18 |= 8;
    } else {
        arg0->unk18 &= ~8;
    }
}
