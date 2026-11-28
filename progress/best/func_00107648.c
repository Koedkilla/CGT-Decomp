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
        e = b->entries;
        n = b->count;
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
