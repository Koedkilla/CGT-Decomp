typedef struct TmNode {
    struct TmNode *next;   /* 0x00 */
    struct TmNode *prev;   /* 0x04 */
    volatile s32 id;       /* 0x08 */
    s32 unkC;              /* 0x0C */
    unsigned long unk10;   /* 0x10 */
    unsigned long unk18;   /* 0x18 */
    unsigned long unk20;   /* 0x20 */
    void *handler;         /* 0x28 */
    void *arg;             /* 0x2C */
} TmNode;

typedef struct {
    unsigned long overflows; /* 0x00 */
    s32 unk8;
    volatile s32 seq;        /* 0x0C */
    volatile s32 used;       /* 0x10 */
    TmNode *free;            /* 0x14 */
    TmNode *head;            /* 0x18 */
    s32 current;             /* 0x1C */
} TmState;

extern char func_0033C230[];

static inline TmState *tm_state(void)
{
    return (TmState *)(func_0033C230 + 8);
}

void func_001AFA60(TmNode *a);
unsigned long func_001AFD40(void);
void func_001AF9D8(TmNode *a);
void func_001AF848(unsigned long t);

s32 func_001A6F28(unsigned long m) {
    long e;

    e = (m << 1) >> 53;
    e -= 1075;
    if (e < -53) {
        return 0;
    }
    if (e >= 13) {
        return 9999;
    }
    m = (m << 12) >> 12;
    m |= 1UL << 52;
    if (e < 0) {
        e = -e;
        m >>= e - 2;
        if ((m & 3) == 3) {
            m = (m >> 2) + 1;
        } else {
            m >>= 2;
        }
    } else {
        m <<= e;
    }
    return m;
}

s32 func_001AFEC8(s32 id)
{
    TmNode *a = (TmNode *)(((u32)id >> 10) << 6);

    if (id < 0 || (id & 0x3FF) != a->id) {
        return 0x80008002;
    }
    if (tm_state()->current == id) {
        return 0x80000010;
    }
    if (a->unkC & 2) {
        func_001AFA60(a);
    }
    a->id = 0;
    a->unkC = 0;
    a->next = tm_state()->free;
    tm_state()->free = a;
    tm_state()->used--;
    return 0;
}

s32 func_001AFFB8(s32 *used, s32 *unused)
{
    if (tm_state()->unk8 < 0) {
        return 0x80008001;
    }
    if (used != NULL) {
        *used = tm_state()->used;
    }
    if (unused != NULL) {
        *unused = 128 - tm_state()->used;
    }
    return 0;
}

s32 func_001B0068(s32 id)
{
    TmNode *a = (TmNode *)(((u32)id >> 10) << 6);
    unsigned long t;

    if (id < 0 || (id & 0x3FF) != a->id) {
        return 0x80008002;
    }
    if (tm_state()->current == id) {
        return 0x80000010;
    }
    if (a->unkC & 1) {
        return 1;
    }
    t = func_001AFD40();
    a->unk10 = t;
    a->unkC |= 1;
    if (a->unkC & 2) {
        func_001AF9D8(a);
        func_001AF848(t);
    }
    return 0;
}
