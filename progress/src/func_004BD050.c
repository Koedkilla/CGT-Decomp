typedef struct Entry4BD {
    u32 key;
    s32 value;
} Entry4BD;

typedef struct Table4BD {
    s32 sorted;
    u32 count;
    Entry4BD *entries;
} Table4BD;

s32 func_004BD0E0(Table4BD *t, u32 key, s32 lo, s32 hi);

s32 func_004BD050(Table4BD *t, u32 key)
{
    u32 i;
    s32 idx;

    if (t->sorted) {
        idx = func_004BD0E0(t, key, 0, t->count - 1);
        if (idx >= 0) {
            return t->entries[idx].value;
        }
    } else {
        for (i = 0; i < t->count; i++) {
            if (t->entries[i].key == key) {
                return t->entries[i].value;
            }
        }
    }
    return 0;
}
