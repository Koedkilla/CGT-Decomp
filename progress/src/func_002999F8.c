typedef struct {
    u16 id;
    u16 flags;
    u16 qdcount;
    u16 ancount;
    u16 nscount;
    u16 arcount;
} DnsHeader;

typedef union {
    DnsHeader hdr;
    u8 buf[1024];
} QueryBuf;

typedef struct {
    char *h_name;
    char **h_aliases;
    s32 h_addrtype;
    s32 h_length;
    char **h_addr_list;
} HostEnt;

typedef struct {
    char *h_addr_ptrs[35];      /* 0x000 */
    s32 unk8C;
    HostEnt host;               /* 0x090 */
    char *host_aliases[35];     /* 0x0A4 */
    char hostbuf[0x2000];       /* 0x130 */
} ResData;

typedef struct {
    char pad0[0x4C];
    union { ResData *p; } res;  /* 0x4C */
} ThreadData;

typedef struct {
    u32 w[4];
} In6Addr;

s32 func_004D51D0(void);
ThreadData *func_002C68F0(s32 tid);
s32 *func_002C6C08(void);
u16 func_002A0A10(u16 x);
u32 func_002A09D8(u32 x);
s32 func_0029B350(const u8 *msg, const u8 *eom, const u8 *src, char *dst, s32 len);
s32 func_0029B3B8(const char *name);
s32 func_0029B478(const char *name);
u16 func_0029B4A8(const u8 *p);
void *func_002A06C0(void *dst, const void *src, s32 n);
char *func_002997C8(s32 size);
void func_00299800(void *p);
s32 func_004C7960(const char *s);
char *func_004C7848(char *dst, const char *src);
s32 func_004CC268(const char *a, const char *b);

#define h_errno (*func_002C6C08())
#define RES (td->res.p)

#define BOUNDED_INCR(x) \
    do { \
        cp += (x); \
        if (cp > eom) { \
            h_errno = 3; \
            return NULL; \
        } \
    } while (0)

#define GETSHORT(s, p) \
    do { \
        (s) = func_0029B4A8(p); \
        (p) += 2; \
    } while (0)

HostEnt *func_002999F8(const QueryBuf *answer, s32 anslen, const char *qname, s32 qtype) {
    const DnsHeader *hp;
    const u8 *cp;
    s32 n;
    const u8 *eom, *erdata;
    char *bp, **ap, **hap, *ep;
    s32 type, class, ancount, qdcount;
    s32 haveanswer, had_error;
    char *tbuf;
    const char *tname;
    s32 (*name_ok)(const char *);
    ThreadData *td;

    td = func_002C68F0(func_004D51D0());
    if (td == NULL || RES == NULL) {
        return NULL;
    }
    tname = qname;
    RES->host.h_name = NULL;
    eom = answer->buf + anslen;
    switch (qtype) {
    case 1:
    case 0x1C:
        name_ok = func_0029B3B8;
        break;
    case 0xC:
        name_ok = func_0029B478;
        break;
    default:
        return NULL;
    }
    hp = &answer->hdr;
    {
        s32 an = func_002A0A10(hp->ancount);
        qdcount = func_002A0A10(hp->qdcount);
        ancount = an;
    }
    bp = RES->hostbuf;
    ep = RES->hostbuf + sizeof(RES->hostbuf);
    cp = answer->buf;
    BOUNDED_INCR(12);
    if (qdcount != 1) {
        h_errno = 3;
        return NULL;
    }
    n = func_0029B350(answer->buf, eom, cp, bp, ep - bp);
    if (n < 0 || !(*name_ok)(bp)) {
        h_errno = 3;
        return NULL;
    }
    BOUNDED_INCR(n + 4);
    if (qtype == 1 || qtype == 0x1C) {
        n = func_004C7960(bp) + 1;
        if (n >= 0x100) {
            h_errno = 3;
            return NULL;
        }
        RES->host.h_name = bp;
        bp += n;
        qname = RES->host.h_name;
    }
    ap = RES->host_aliases;
    *ap = NULL;
    RES->host.h_aliases = RES->host_aliases;
    hap = RES->h_addr_ptrs;
    *hap = NULL;
    RES->host.h_addr_list = RES->h_addr_ptrs;
    haveanswer = 0;
    had_error = 0;
    tbuf = func_002997C8(0x401);
    if (tbuf == NULL) {
        h_errno = -1;
        return NULL;
    }
    while (ancount-- > 0 && cp < eom && !had_error) {
        n = func_0029B350(answer->buf, eom, cp, bp, ep - bp);
        if (n < 0 || !(*name_ok)(bp)) {
            had_error++;
            continue;
        }
        cp += n;
        if (cp + 10 > eom) {
            goto no_recovery_free;
        }
        GETSHORT(type, cp);
        class = func_0029B4A8(cp);
        cp += 6;
        GETSHORT(n, cp);
        if (cp + n > eom) {
            goto no_recovery_free;
        }
        erdata = cp + n;
        if (class != 1) {
            cp += n;
            continue;
        }
        if ((qtype == 1 || qtype == 0x1C) && type == 5) {
            if (ap >= &RES->host_aliases[34]) {
                continue;
            }
            n = func_0029B350(answer->buf, eom, cp, tbuf, 0x401);
            if (n < 0 || !(*name_ok)(tbuf)) {
                had_error++;
                continue;
            }
            cp += n;
            if (cp != erdata) {
                goto no_recovery_free;
            }
            *ap++ = bp;
            n = func_004C7960(bp) + 1;
            if (n >= 0x100) {
                had_error++;
                continue;
            }
            bp += n;
            n = func_004C7960(tbuf) + 1;
            if (n > ep - bp || n >= 0x100) {
                had_error++;
                continue;
            }
            func_004C7848(bp, tbuf);
            RES->host.h_name = bp;
            bp += n;
            continue;
        }
        if (qtype == 0xC && type == 5) {
            n = func_0029B350(answer->buf, eom, cp, tbuf, 0x401);
            if (n < 0 || !func_0029B478(tbuf)) {
                had_error++;
                continue;
            }
            cp += n;
            if (cp != erdata) {
                goto no_recovery_free;
            }
            n = func_004C7960(tbuf) + 1;
            if (n > ep - bp || n >= 0x100) {
                had_error++;
                continue;
            }
            func_004C7848(bp, tbuf);
            tname = bp;
            bp += n;
            continue;
        }
        if (type != qtype) {
            cp += n;
            continue;
        }
        switch (type) {
        case 0xC:
            if (func_004CC268(tname, bp) != 0) {
                cp += n;
                continue;
            }
            n = func_0029B350(answer->buf, eom, cp, bp, ep - bp);
            if (n < 0 || !func_0029B3B8(bp)) {
                had_error++;
                break;
            }
            cp += n;
            if (cp != erdata) {
                goto no_recovery_free;
            }
            if (!haveanswer) {
                RES->host.h_name = bp;
            } else if (ap < &RES->host_aliases[34]) {
                *ap++ = bp;
            } else {
                n = -1;
            }
            if (n != -1) {
                n = func_004C7960(bp) + 1;
                if (n >= 0x100) {
                    had_error++;
                    break;
                }
                bp += n;
            }
            break;
        case 1:
        case 0x1C:
            if (func_004CC268(RES->host.h_name, bp) != 0) {
                cp += n;
                continue;
            }
            if (n != RES->host.h_length) {
                cp += n;
                continue;
            }
            if (type == 0x1C) {
                In6Addr in6;

                func_002A06C0(&in6, cp, 0x10);
                if (in6.w[0] == 0 && in6.w[1] == 0 && in6.w[2] == func_002A09D8(0xFFFF)) {
                    cp += n;
                    continue;
                }
            }
            if (!haveanswer) {
                s32 nn;

                RES->host.h_name = bp;
                nn = func_004C7960(bp) + 1;
                bp += nn;
            }
            bp += 4 - ((u32)bp % 4);
            if (bp + n >= &RES->hostbuf[sizeof(RES->hostbuf)]) {
                had_error++;
                continue;
            }
            if (hap >= &RES->h_addr_ptrs[34]) {
                cp += n;
                continue;
            }
            func_002A06C0(*hap++ = bp, cp, n);
            bp += n;
            cp += n;
            if (cp != erdata) {
                goto no_recovery_free;
            }
            break;
        default:
            goto fail_free;
        }
        if (!had_error) {
            haveanswer++;
        }
    }
    func_00299800(tbuf);
    if (haveanswer) {
        *ap = NULL;
        *hap = NULL;
        if (RES->host.h_name == NULL) {
            n = func_004C7960(qname) + 1;
            if (n > ep - bp || n >= 0x100) {
                goto no_recovery;
            }
            func_004C7848(bp, qname);
            RES->host.h_name = bp;
            bp += n;
        }
        h_errno = 0;
        return &RES->host;
    }
no_recovery:
    h_errno = 3;
    return NULL;
no_recovery_free:
    h_errno = 3;
fail_free:
    func_00299800(tbuf);
    return NULL;
}
