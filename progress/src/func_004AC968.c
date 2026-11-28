typedef struct Item {
    s32 id;                 /* 0x00 */
    s32 unk4;               /* 0x04 */
} Item;

typedef struct ItemList {
    Item *items[50];        /* 0x00 */
    u32 count;              /* 0xC8 */
} ItemList;

typedef struct Mgr {
    Item *list[50];         /* 0x000 */
    u32 listCount;          /* 0x0C8 */
    void *unkCC;            /* 0x0CC */
    s32 objs[500];          /* 0x0D0 */
    u32 numObjs;            /* 0x8A0 */
    Item *items[100];       /* 0x8A4 */
    u32 count;              /* 0xA34 */
    s32 handles[30];        /* 0xA38 */
    u32 numHandles;         /* 0xAB0 */
} Mgr;

Item *func_004B0FF0(s32 h);
Item *func_004AD508(Mgr *mgr, s32 *id);
s32 func_004B5000(void *obj, s32 arg);
void *func_004B5020(void *obj, s32 arg);

Item *func_004ADC40(ItemList *list, Item *key) {
    u32 i;
    for (i = 0; i < list->count; i++) {
        if (list->items[i]->id == key->id) {
            return list->items[i];
        }
    }
    return NULL;
}

s32 func_004ADBB8(Mgr *mgr, s32 *id) {
    u32 i;
    for (i = 0; i < mgr->numObjs; i++) {
        if (func_004B0FF0(mgr->objs[i])->id == *id) {
            return mgr->objs[i];
        }
    }
    return 0;
}

s32 func_004AD3D8(Mgr *mgr, Item *key) {
    u32 i;
    for (i = 0; i < mgr->numObjs; i++) {
        if (mgr->objs[i] != 0 && func_004B0FF0(mgr->objs[i])->id == key->id) {
            return mgr->objs[i];
        }
    }
    return 0;
}

void *func_004AC968(Mgr *mgr, s32 arg1, s32 id) {
    void *found;
    void *r;
    if (mgr->listCount == 0) {
        return NULL;
    }
    if (id != 0) {
        found = func_004AD508(mgr, &id);
        if (found != NULL && func_004B5000(found, arg1) == 1) {
            r = func_004B5020(found, arg1);
            return r != NULL ? r : found;
        }
    }
    if (mgr->unkCC != NULL) {
        r = func_004B5020(mgr->unkCC, arg1);
        if (r == NULL) {
            return mgr->unkCC;
        }
        return r;
    }
    return NULL;
}
