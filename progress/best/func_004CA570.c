/* identical to func_0019F1B0 (matched), with its names changed by decompdecomp */
struct _atexit {
    struct _atexit *_next;  /* 0x00 */
    s32 _ind;               /* 0x04 */
    void (*_fns[32])(void); /* 0x08 */
};                          /* 0x88 */

struct _reent {
    u8 pad0[0x148];
    struct _atexit *_atexit;  /* 0x148 */
    struct _atexit _atexit0;  /* 0x14C */
};

extern struct _reent *D_0033A9FC[]; /* _impure_ptr */
extern s32 D_0033AD60; /* malloc lock owner thread */
extern s32 D_0033AD64; /* malloc lock depth */
extern s32 D_0033B2C0; /* malloc lock semaphore */

long func_001A26E8(const char *s, char **end, s32 base);
void *func_0019EDD8(u32 size);
void func_004CA570(struct _reent *r);
void func_0019F210(struct _reent *r);
void func_001A1900(struct _reent *r, void *p);
s32 func_004D51D0(void);
s32 func_004D5320(s32 sema);

s32 func_0019EC78(const char *s) {
    return (s32)func_001A26E8(s, NULL, 10);
}

s32 func_0019EBB8(void (*fn)(void)) {
    struct _atexit *p;

    if ((p = D_0033A9FC[0]->_atexit) == NULL) {
        D_0033A9FC[0]->_atexit = p = &D_0033A9FC[0]->_atexit0;
    }
    if (p->_ind >= 32) {
        if ((p = (struct _atexit *)func_0019EDD8(sizeof *p)) == NULL) {
            return -1;
        }
        p->_ind = 0;
        p->_next = D_0033A9FC[0]->_atexit;
        D_0033A9FC[0]->_atexit = p;
    }
    p->_fns[p->_ind++] = fn;
    return 0;
}

void func_0019EE28(void *ptr) {
    func_004CA570(D_0033A9FC[0]);
    func_001A1900(D_0033A9FC[0], ptr);
    func_0019F210(D_0033A9FC[0]);
}

void func_004CA570(struct _reent *r) {
    s32 id = func_004D51D0();

    if (D_0033AD60 == id) {
        D_0033AD64++;
    } else {
        func_004D5320(D_0033B2C0);
        D_0033AD60 = id;
        D_0033AD64++;
    }
}
