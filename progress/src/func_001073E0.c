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

s32 func_00105FE0(s32);

static inline u32 HashTable_FindBucket(u32 key) {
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
        while ((v = *p++) >= key) {
            if (v == key) {
                return i;
            }
        }
    }
    return 0xFFFFFFFF;
}

u32 func_001073E0(s32 id) {
    return HashTable_FindBucket(func_00105FE0(id));
}
