/* newlib: exit() and three allocator wrappers that take the malloc lock around the reentrant call.
 * D_0057B76C is _impure_ptr; declared as an array of unknown size so that it is read with lui/lw. */
struct _atexit {
    struct _atexit *_next;          /* 0x00 */
    int _ind;                       /* 0x04 */
    void (*_fns[32])(void);         /* 0x08 */
};

struct _reent {
    u8 pad0[0x3C];
    void (*__cleanup)(struct _reent *);     /* 0x3C */
    u8 pad40[0x148 - 0x40];
    struct _atexit *_atexit;                /* 0x148 */
};

extern struct _reent *D_0057B76C[];         /* _impure_ptr */

void crt0_exit_zero(int) __attribute__((noreturn));  /* _exit */
void func_004CA570(struct _reent *);                /* __malloc_lock */
void func_004CA5D0(struct _reent *);                /* __malloc_unlock */
void *func_004D0420(struct _reent *, u32, u32);
void *func_004D04E0(struct _reent *, void *, u32);
void *func_004CF308(struct _reent *, u32);          /* _malloc_r */

/* exit */
void func_004CA0A0(int code) {
    register struct _atexit *p;
    register int n;

    p = D_0057B76C[0]->_atexit;
    while (p) {
        for (n = p->_ind; --n >= 0;)
            (*p->_fns[n])();
        p = p->_next;
    }
    if (D_0057B76C[0]->__cleanup)
        (*D_0057B76C[0]->__cleanup)(D_0057B76C[0]);
    crt0_exit_zero(code);
}

void *func_004CA040(u32 arg0, u32 arg1) {
    void *ret;

    func_004CA570(D_0057B76C[0]);
    ret = func_004D0420(D_0057B76C[0], arg0, arg1);
    func_004CA5D0(D_0057B76C[0]);
    return ret;
}

void *func_004CA138(void *arg0, u32 arg1) {
    void *ret;

    func_004CA570(D_0057B76C[0]);
    ret = func_004D04E0(D_0057B76C[0], arg0, arg1);
    func_004CA5D0(D_0057B76C[0]);
    return ret;
}

/* malloc */
void *func_004CA198(u32 size) {
    void *ret;

    func_004CA570(D_0057B76C[0]);
    ret = func_004CF308(D_0057B76C[0], size);
    func_004CA5D0(D_0057B76C[0]);
    return ret;
}
