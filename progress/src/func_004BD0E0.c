typedef struct Entry4BD {
    u32 key;
    s32 value;
} Entry4BD;

typedef struct Table4BD {
    s32 sorted;
    u32 count;
    Entry4BD *entries;
} Table4BD;

s32 func_004BD0E0(Table4BD *t, u32 key, s32 lo, s32 hi)
{
    s32 n;
    s32 mid;
    u32 k;

    if (key == t->entries[lo].key) {
        return lo;
    }
    if (key == t->entries[hi].key) {
        return hi;
    }
    if (hi == lo) {
        if (key == t->entries[lo].key) {
            return lo;
        }
        return -1;
    }
    n = hi - lo;
    if (n >= 3) {
        mid = lo + n / 2;
        k = t->entries[mid].key;
        if (key == k) {
            return mid;
        }
        if (key < k) {
            return func_004BD0E0(t, key, lo, mid);
        }
        if (key > k) {
            return func_004BD0E0(t, key, mid, hi);
        }
    } else {
        if (key == t->entries[lo + 1].key) {
            return lo + 1;
        }
    }
    return -1;
}
