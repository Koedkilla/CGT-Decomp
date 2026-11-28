typedef struct ThreadInfo ThreadInfo;
struct ThreadInfo {
    ThreadInfo *next;           /* 0x00 */
    ThreadInfo *prev;           /* 0x04 */
};

typedef struct {
    ThreadInfo *first;
    ThreadInfo *last;
} ThreadList;

#define LIST_INIT(head) do { \
    (head)->first = NULL; \
    (head)->last = (ThreadInfo *)(head); \
} while (0)

s32 func_002998E0(s32, s32, const char *);
extern s32 D_0055E758;
extern ThreadList D_006351B0;
extern char D_005FE1A8[];

s32 func_002C68A0(void) {
    LIST_INIT(&D_006351B0);
    D_0055E758 = func_002998E0(1, 1, D_005FE1A8);
    if (D_0055E758 < 0) {
        return -1;
    }
    return 0;
}
