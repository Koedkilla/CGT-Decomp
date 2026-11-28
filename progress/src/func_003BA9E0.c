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

void func_003BA9E0(void) {
    D_0065E890.refcount--;
}

void func_003BA9F8(void) {
    SlotList *list = &D_0065E890;
    u32 i;

    for (i = 0; i < 4; i++) {
        list->slots[i].unk20 = 0;
        list->slots[i].unk24 = 0;
    }
}

void func_003BA990(void) {
    SlotList *list = &D_0065E890;

    if (list->refcount == 0) {
        u32 i;
        for (i = 0; i < 4; i++) {
            list->slots[i].unk20 = 0;
            list->slots[i].unk24 = 0;
        }
    }
    list->refcount++;
}

Slot30 *func_003BACF8(u32 idx) {
    SlotList *list = &D_0065E890;
    Slot30 *s;

    if (idx < 4) {
        s = &list->slots[idx];
        s->unk28 = 0;
        s->unk2C = 0;
        s->unk20++;
        return s;
    }
    return NULL;
}
