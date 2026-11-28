typedef char *va_list;
#define va_start(ap, last) ((ap) = (char *)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))

typedef struct QEntry QEntry;
struct QEntry {
    u8 pad0[8];
    s16 id;          /* 0x08 */
    u8 padA[0xA];
    QEntry *next;    /* 0x14 */
    QEntry **prevp;  /* 0x18 */
    u32 key;         /* 0x1C */
    u8 pad20[0x20];
    u32 flags;       /* 0x40 */
};

typedef struct {
    QEntry *first;
    QEntry **last;
} QHead;

#define QUEUE_INIT(head) do { \
    (head)->first = NULL; \
    (head)->last = &(head)->first; \
} while (0)

extern QHead D_00634C80[128];
extern s32 D_0055CE98;
extern char D_005FC068[];
extern char D_00634B80[256];
extern char D_005FC058[];

s32 func_002998E0(s32, s32, const char *);
s32 func_004D5320(s32);
s32 func_004D5300(s32);
s32 func_004D7A90(char *, s32, const char *, va_list);
s32 func_004D7B10(const char *, ...);
void func_002A0D40(s32 id, u32 key);

void func_002A0960(const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    func_004D7A90(D_00634B80, 0x100, fmt, ap);
    func_004D7B10(D_005FC058, D_00634B80);
    for (;;) {
    }
}

s32 func_002A0A30(void)
{
    s32 i;

    for (i = 0; i < 128; i++) {
        QUEUE_INIT(&D_00634C80[i]);
    }
    D_0055CE98 = func_002998E0(1, 1, D_005FC068);
    if (D_0055CE98 < 0) {
        return -1;
    }
    return 0;
}

void func_002A0D30(u32 key)
{
    func_002A0D40(-1, key);
}

void func_002A0D40(s32 id, u32 key)
{
    QEntry *e;
    QHead *head;

    func_004D5320(D_0055CE98);
    head = &D_00634C80[(key >> 8) & 0x7F];
    for (e = head->first; e != NULL; e = e->next) {
        if ((id < 0 || id == e->id) && e->key == key) {
            e->key = 0;
            e->flags |= 2;
        }
    }
    func_004D5300(D_0055CE98);
}
