#define TAILQ_HEAD(name, type) struct name { struct type *tqh_first; struct type **tqh_last; }
#define TAILQ_ENTRY(type) struct { struct type *tqe_next; struct type **tqe_prev; }

#define TAILQ_INSERT_TAIL(head, elm, field) do { \
    (elm)->field.tqe_next = NULL; \
    (elm)->field.tqe_prev = (head)->tqh_last; \
    *(head)->tqh_last = (elm); \
    (head)->tqh_last = &(elm)->field.tqe_next; \
} while (0)

#define TAILQ_REMOVE(head, elm, field) do { \
    if (((elm)->field.tqe_next) != NULL) \
        (elm)->field.tqe_next->field.tqe_prev = (elm)->field.tqe_prev; \
    else \
        (head)->tqh_last = (elm)->field.tqe_prev; \
    *(elm)->field.tqe_prev = (elm)->field.tqe_next; \
} while (0)

struct socket {
    /* 0x00 */ s16 so_type;
    /* 0x02 */ s16 so_options;
    /* 0x04 */ s16 so_linger;
    /* 0x06 */ s16 so_state;
    /* 0x08 */ u8 pad8[0xD4];
    /* 0xDC */ struct socket *so_next;
};

struct proc {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ TAILQ_ENTRY(proc) p_procq;
    /* 0x1C */ void *p_wchan;
    /* 0x20 */ u8 p_callout[0x20];
    /* 0x40 */ s32 p_flag;
    /* 0x44 */ s16 p_sema;
    /* 0x48 */ struct socket *p_socks;
};

TAILQ_HEAD(slpque, proc);

extern s32 D_0055CE98;                 /* eenet lock semaphore */
extern char D_005FC080[];              /* "eenet_tsleep" */
extern struct slpque D_00634C80[128];  /* sleep queues */

s32 func_004D51D0(void);                 /* GetThreadId */
s32 func_004D5320(s32 sema);             /* WaitSema */
s32 func_004D5300(s32 sema);             /* SignalSema */
struct proc *func_002C68F0(s32 tid);
void func_002A0960(char *msg);           /* panic */
void func_0029D7E0(void *callout, s32 ticks, void (*fn)(void *), void *arg);
void func_0029D8B0(void *callout);
void func_002A0CD8(void *arg);
s32 func_002A4948(void);
void func_002A4920(s32 arg);
void func_002A48C8(void);

/* eenet_tsleep */
s32 func_002A0AE0(void *ident, s32 timo) {
    struct proc *p;
    struct slpque *qp;
    struct socket *so;
    s32 relocked = 0;
    s32 error = 0;

    p = func_002C68F0(func_004D51D0());
    if (p == NULL)
        func_002A0960(D_005FC080);

    func_004D5320(D_0055CE98);
    for (so = p->p_socks; so != NULL; so = so->so_next) {
        if (so->so_state & 0x800) {
            so->so_state &= ~0x800;
            p->p_flag |= 4;
        }
    }
    if (p->p_flag & 4) {
        error = 4;
        p->p_flag &= ~4;
        goto out;
    }

    qp = &D_00634C80[((u32)ident >> 8) & 0x7F];
    p->p_wchan = ident;
    TAILQ_INSERT_TAIL(qp, p, p_procq);
    func_004D5300(D_0055CE98);

    if (timo)
        func_0029D7E0(p->p_callout, timo, func_002A0CD8, p);
    if (func_002A4948() == func_004D51D0()) {
        relocked = 1;
        func_002A4920(1);
    }
    func_004D5320(p->p_sema);
    if (relocked)
        func_002A48C8();
    if (timo)
        func_0029D8B0(p->p_callout);

    func_004D5320(D_0055CE98);
    TAILQ_REMOVE(qp, p, p_procq);
    p->p_procq.tqe_next = NULL;
    p->p_procq.tqe_prev = NULL;

    if (p->p_flag & 1) {
        error = 0xB;
        p->p_flag &= ~1;
    } else if (p->p_flag & 4) {
        error = 4;
        p->p_flag &= ~4;
    }
out:
    func_004D5300(D_0055CE98);
    return error;
}
