typedef struct QEntry QEntry;

typedef struct {
    QEntry *first;
    QEntry **last;
} QHead;

#define QUEUE_INIT(head) do { \
    (head)->first = NULL; \
    (head)->last = &(head)->first; \
} while (0)

typedef struct {
    s32 sema;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} SemaInfo;

typedef struct {
    u8 pad0[0x58];
    SemaInfo *info;     /* 0x58 */
} SemaOwner;

extern QHead D_0055CA28[128];
extern s32 D_0055CA20;
extern s32 D_0055CE28;
extern char D_005FBD88[];

s32 func_002998E0(s32, s32, const char *);
s32 func_00298D68(s32);
void *func_004C7374(void *, s32, u32);
void func_0029D8B8(void *, s32);

void func_0029D6B8(SemaOwner *o)
{
    if (o->info->sema >= 0) {
        func_00298D68(o->info->sema);
        o->info->sema = -1;
        o->info->unk4 = 0;
        o->info->unk8 = 0;
        o->info->unkC = 0;
    }
}

s32 func_0029D718(void)
{
    s32 i;

    for (i = 0; i < 128; i++) {
        QUEUE_INIT(&D_0055CA28[i]);
    }
    D_0055CE28 = 0;
    D_0055CA20 = func_002998E0(1, 1, D_005FBD88);
    if (D_0055CA20 < 0) {
        return -1;
    }
    return 0;
}

void func_0029D7D0(void *p)
{
    func_004C7374(p, 0, 0x20);
}

void func_0029D8B0(void *p)
{
    func_0029D8B8(p, 0);
}
