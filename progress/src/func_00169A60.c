typedef struct NgList {
    u8 pad0[0x870];
    void **items;
    u8 pad874[0x878 - 0x874];
    s32 count;
    s32 *unk87C;
    u8 pad880[0x88C - 0x880];
    s32 unk88C;
    s32 unk890;
} NgList;

void func_0016CC98(void *a, s32 *x, s32 *y);
void func_00169E80(NgList *o, s32 v);
void func_0013C3B0(void *p);

void func_0016CC50(void *a, s32 *x, s32 *y) {
    func_0016CC98(a, x, y);
    *x >>= 4;
    *y >>= 4;
}

void func_0016A018(NgList *o, s32 *vals, u32 n) {
    u32 i;

    for (i = 0; i < n; i++) {
        func_00169E80(o, vals[i]);
    }
}

void func_00169EC0(NgList *o, u32 idx) {
    s32 i;

    if (o->count > 0 && idx < o->count) {
        func_0013C3B0(o->items[idx]);
        for (i = idx; i < o->count - 1; i++) {
            o->items[i] = o->items[i + 1];
        }
        o->unk890 = 1;
        o->items[i] = NULL;
        o->count--;
        o->unk88C = 1;
    }
}

void func_00169A60(NgList *o) {
    s32 i;

    for (i = 0; i < o->count; i++) {
        func_0013C3B0(o->items[i]);
    }
    if (o->items != NULL) {
        func_0013C3B0(o->items);
    }
    func_0013C3B0(o->unk87C);
}
