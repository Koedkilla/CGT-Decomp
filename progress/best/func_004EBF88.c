typedef struct HKind {
    unsigned long base;
    unsigned long mask;
} HKind;

typedef struct HEntry {
    unsigned long key;      /* 0x00 */
    unsigned long mask;     /* 0x08 */
    s32 func;               /* 0x10 */
    s32 arg;                /* 0x14 */
    s32 gp;                 /* 0x18 */
    s32 pad1C;
} HEntry;

typedef struct HTable {
    u8 pad0[0x60];
    HEntry *entries;        /* 0x60 */
    s32 count;              /* 0x64 */
} HTable;

typedef struct HOwner {
    u8 pad0[0x40];
    HTable *tbl;            /* 0x40 */
} HOwner;

extern HKind D_0057D7A8[];

static inline unsigned long make_key(u32 type, unsigned long val)
{
    unsigned long key = 0;
    s32 shift;

    if (type < 10) {
        switch (D_0057D7A8[type].mask) {
        case 0xFFFFFFFFFFUL:
            shift = 0;
            break;
        case 0xFFFF000000UL:
            shift = 24;
            break;
        case 0xFF00000000UL:
            shift = 32;
            break;
        default:
            return 0;
        }
        key = D_0057D7A8[type].base | (val << shift);
    }
    return key;
}

s32 func_004EBF88(HOwner *owner, u32 type, unsigned long val, s32 func, s32 arg)
{
    HTable *t = owner->tbl;
    HEntry *e = t->entries;
    s32 ret = 0;
    unsigned long key = make_key(type, val);
    s32 i;

    for (i = 0; i < t->count; i++) {
        if (key == e[i].key) {
            ret = e[i].func;
            break;
        }
    }
    if (i < 64) {
        e[i].key = key;
        e[i].func = func;
        e[i].arg = arg;
        e[i].mask = D_0057D7A8[type].mask;
        e[i].gp = 0;
        t->count++;
    }
    return ret;
}
