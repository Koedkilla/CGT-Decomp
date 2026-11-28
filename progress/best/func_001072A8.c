typedef struct {
    s32 key;
    s32 value;
} HashEntry;

typedef struct {
    HashEntry *entries;
    u32 count;
} HashBucket;

typedef struct {
    s32 unk0;
    u32 count;          /* 0x04 */
    s32 unk8;
    u32 **keys;         /* 0x0C */
    HashBucket *buckets; /* 0x10 */
    s32 unk14[6];
    s32 unk2C;          /* 0x2C */
} HashTable;

#define gTable (*(HashTable *)&D_00628730)

f32 func_001A18B0(s32);

HashEntry *func_00107230(HashEntry *arg0) {
    HashBucket *b;
    HashEntry *e;
    u32 n, m;

    if (gTable.keys == NULL) {
        return NULL;
    }
    n = gTable.count;
    b = gTable.buckets;
    while (n != 0) {
        m = b->count;
        e = b->entries;
        while (m != 0) {
            if (e->key == arg0->value) {
                return e;
            }
            m--;
            e++;
        }
        n--;
        b++;
    }
    return NULL;
}

void func_001072A8(HashEntry *arg0, s32 arg1) {
    HashBucket *b;
    HashEntry *e;
    s32 key = arg0->value;
    u32 n, m;

    if (gTable.keys == NULL) {
        return;
    }
    if (gTable.unk2C != 0 && func_001A18B0(key) > 0.0f) {
        return;
    }
    n = gTable.count;
    b = gTable.buckets;
    while (n != 0) {
        e = b->entries;
        m = b->count;
        while (m != 0) {
            if (e->key == key) {
                e->value = arg1;
            }
            m--;
            e++;
        }
        n--;
        b++;
    }
}

u32 func_00107368(u32 arg0) {
    u32 **k;
    u32 *p;
    u32 v;
    u32 n;
    u32 i;

    if (gTable.keys == NULL) {
        return 0xFFFFFFFF;
    }
    n = gTable.count;
    k = gTable.keys;
    for (i = 0; n != 0; n--, i++) {
        p = *k++;
        while ((v = *p++) >= arg0) {
            if (v == arg0) {
                return i;
            }
        }
    }
    return 0xFFFFFFFF;
}

s32 func_00107648(u32 idx) {
    HashBucket *b;
    HashEntry *e;
    u32 n;
    s32 result = 0;

    b = gTable.buckets;
    if (idx >= gTable.count) {
        e = NULL;
        n = 0;
    } else {
        b += idx;
        n = b->count;
        e = b->entries;
    }
    while (n != 0) {
        if (e->value != 0) {
            result++;
        }
        e++;
        n--;
    }
    return result;
}
