/* Main program (segment cod), SN 2.95.3. */
typedef struct Node155 {
    s32 unk0;
    s32 unk4;
} Node155;

typedef struct {
    char pad[0x1C0];
    Node155 *unk1C0[13];
} S155DB8;

typedef struct {
    char pad[0x14];
    u8 flags;
} S155CE0;

void func_00155CE0(S155CE0 *arg0)
{
    long bit;

    arg0->flags |= 0x10;
    bit = (arg0->flags >> 2) & 1;
    if (bit == 1) {
        arg0->flags ^= 4;
    }
}

s32 func_00155DB8(S155DB8 *arg0, s32 arg1)
{
    u8 i;

    for (i = 0; i < 13; i++) {
        if (arg0->unk1C0[i] != NULL && arg1 == arg0->unk1C0[i]->unk4) {
            return 1;
        }
    }
    return 0;
}
