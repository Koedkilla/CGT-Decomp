typedef struct ThreadInfo ThreadInfo;
struct ThreadInfo {
    ThreadInfo *next;           /* 0x00 */
    ThreadInfo *prev;           /* 0x04 */
    s16 tid;                    /* 0x08 */
    s16 refs;                   /* 0x0A */
    s32 err;                    /* 0x0C */
    s32 unk10;                  /* 0x10 */
    u8 pad14[0x2C];             /* 0x14 */
    s32 flags;                  /* 0x40 */
    s16 sema;                   /* 0x44 */
    s16 semaRefs;               /* 0x46 */
    u8 pad48[0x18];             /* 0x48 */
};

typedef struct {
    ThreadInfo *first;
    ThreadInfo *last;
} ThreadList;

#define LIST_APPEND(head, elm) do { \
    (elm)->next = NULL; \
    (elm)->prev = (head)->last; \
    (head)->last->next = (elm); \
    (head)->last = (elm); \
} while (0)

s32 func_004D51D0(void);
s32 func_004D5300(s32);
s32 func_004D5320(s32);
void *func_002997C8(u32);
void *func_004C7374(void *, s32, u32);
s32 func_002998E0(s32, s32, const char *);
void func_002A0890(s32, const char *, ...);
extern s32 D_0055E758;
extern ThreadList D_006351B0;
extern char D_005FE1C0[];
extern char D_005FE1D8[];

ThreadInfo *func_002C6A20(void) {
    s32 tid = func_004D51D0();
    ThreadInfo *n;

    func_004D5320(D_0055E758);
    for (n = D_006351B0.first; n != NULL; n = n->next) {
        if (n->tid == tid) {
            break;
        }
    }
    if (n == NULL) {
        n = func_002997C8(sizeof(ThreadInfo));
        if (n == NULL) {
            goto fail;
        }
        func_004C7374(n, 0, sizeof(ThreadInfo));
        n->tid = tid;
        LIST_APPEND(&D_006351B0, n);
    }
    if (n->semaRefs == 0) {
        n->sema = func_002998E0(0, 1, D_005FE1C0);
        if (n->sema < 0) {
            n->err = 0x2E;
            goto fail;
        }
    }
    n->err = 0;
    n->refs++;
    n->semaRefs++;
    func_004D5300(D_0055E758);
    return n;
fail:
    func_004D5300(D_0055E758);
    func_002A0890(7, D_005FE1D8);
    return NULL;
}
