typedef struct {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Slot30;

typedef struct {
    s32 refcount;    /* 0x00 */
    Slot30 slots[4]; /* 0x04 */
} SlotList;

extern SlotList D_0065E890;

Slot30 *func_003BACF8(u32 idx) {
    SlotList *list = &D_0065E890;
    Slot30 *s;

    if (idx >= 4) {
        return NULL;
    }
    s = &list->slots[idx];
    s->unk28 = 0;
    s->unk2C = 0;
    s->unk20++;
    return s;
}
