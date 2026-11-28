typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;      /* 0x1C */
    u8 pad20[0x58 - 0x20];
    f32 unk58;      /* 0x58 */
    u8 pad5C[0x80 - 0x5C];
    f32 unk80;      /* 0x80 */
    f32 unk84;      /* 0x84 */
    u8 pad88[0xB0 - 0x88];
    s32 unkB0;      /* 0xB0 */
    s32 unkB4;      /* 0xB4 */
    s32 unkB8;      /* 0xB8 */
    s32 unkBC;      /* 0xBC */
} Slot347;          /* size 0xC0 */

typedef struct {
    u8 pad0[0xD4];
    s32 unkD4;      /* 0xD4 */
} Obj55F980;

extern Obj55F980 *D_0055F980;

static inline s32 Slot347_IsFree(Slot347 *s)
{
    if (s->unk1C == 0.0f) {
        return 1;
    }
    return 0;
}

s32 func_00347138(Slot347 *slot, s32 id)
{
    u32 i;
    for (i = 0; i < 24; i++, slot++) {
        if (!Slot347_IsFree(slot) && slot->unkBC == id) {
            return 1;
        }
    }
    return 0;
}

Slot347 *func_003471F0(Slot347 *slot)
{
    u32 i;
    for (i = 0; i < 24; i++, slot++) {
        if (Slot347_IsFree(slot)) {
            slot->unk80 = 0.0f;
            slot->unk58 = 1.0f;
            slot->unk84 = -99999.0f;
            slot->unkB8 = 0;
            return slot;
        }
    }
    return NULL;
}

void func_00347260(Slot347 *slot, s32 mode)
{
    s32 t = 0;
    slot->unkBC = mode;
    switch (mode) {
    case 0:
        t = 15;
        break;
    case 1:
        t = 15;
        break;
    case 2:
        t = 15;
        break;
    case 3:
        t = 15;
        break;
    }
    slot->unkB4 = t;
    slot->unkB0 = D_0055F980->unkD4;
}
