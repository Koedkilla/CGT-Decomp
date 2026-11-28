typedef struct ThreadInfo ThreadInfo;
struct ThreadInfo {
    ThreadInfo *next;           /* 0x00 */
    ThreadInfo *prev;           /* 0x04 */
    s16 tid;                    /* 0x08 */
    s16 refs;                   /* 0x0A */
    s32 err;                    /* 0x0C */
};

typedef struct {
    ThreadInfo *first;
    ThreadInfo *last;
} ThreadList;

s32 func_004D5300(s32);
s32 func_004D5320(s32);
extern s32 D_0055E758;
extern ThreadList D_006351B0;

ThreadInfo *func_002C6958(s32 tid) {
    ThreadInfo *n;

    func_004D5320(D_0055E758);
    for (n = D_006351B0.first; n != NULL; n = n->next) {
        if (n->tid == tid) {
            break;
        }
    }
    if (n != NULL) {
        n->refs++;
    }
    func_004D5300(D_0055E758);
    return n;
}
