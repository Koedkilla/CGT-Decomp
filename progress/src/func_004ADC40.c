/* identical to func_004AD508 (matched), with its names changed by decompdecomp */
typedef struct Item {
    s32 id;                 /* 0x00 */
    s32 unk4;               /* 0x04 */
} Item;

typedef struct ItemList {
    Item *items[50];        /* 0x00 */
    u32 count;              /* 0xC8 */
} ItemList;

typedef struct Mgr {
    u8 pad0[0x8A4];
    Item *items[100];       /* 0x8A4 */
    u32 count;              /* 0xA34 */
    s32 handles[30];        /* 0xA38 */
    u32 numHandles;         /* 0xAB0 */
} Mgr;

Item *func_004B3C08(s32 h);
void *func_004ADBB8(Mgr *mgr, s32 *p);
s32 func_004B0B98(void *r, Item *item);

Item *func_004ADC40(ItemList *list, Item *key) {
    u32 i;
    for (i = 0; i < list->count; i++) {
        if (list->items[i]->id == key->id) {
            return list->items[i];
        }
    }
    return NULL;
}

Item *func_004AD548(Mgr *mgr, Item *key) {
    s32 id = key->id;
    u32 i;
    if (id != 0) {
        for (i = 0; i < mgr->count; i++) {
            if (mgr->items[i]->id == id) {
                return mgr->items[i];
            }
        }
    }
    return NULL;
}

s32 func_004AD470(Mgr *mgr, Item *key) {
    u32 i;
    for (i = 0; i < mgr->numHandles; i++) {
        if (mgr->handles[i] != 0 && func_004B3C08(mgr->handles[i])->id == key->id) {
            return mgr->handles[i];
        }
    }
    return 0;
}

s32 func_004AD5D8(Mgr *mgr, Item *item) {
    void *r;
    if (mgr->items[mgr->count] != NULL) {
        return 0;
    }
    mgr->items[mgr->count++] = item;
    r = func_004ADBB8(mgr, &item->unk4);
    if (r != NULL && func_004B0B98(r, item) == 0) {
        return 0;
    }
    return 1;
}
