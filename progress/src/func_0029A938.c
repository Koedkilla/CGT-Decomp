typedef char *va_list;
#define va_arg(ap, T) (*(T *)((ap += 8) - 8))

typedef struct HostData {
    char *h_addr_ptrs[2];
    char pad[0x2130 - 8];
    char host_addr[16];
} HostData;

typedef struct ThreadData {
    char pad[0x4C];
    HostData *hostdata;
} ThreadData;

struct hostent {
    char *h_name;
    char **h_aliases;
    int h_addrtype;
    int h_length;
    char **h_addr_list;
};

extern int func_004D51D0(void);
extern ThreadData *func_002C68F0(int);
extern void *func_002997C8(int);
extern void func_00299800(void *);
extern int func_004D7AC8(char *, int, const char *, ...);
extern int func_0029C240(const char *, int, int, void *, int);
extern struct hostent *func_002999F8(void *, int, const char *, int);
extern void *func_002A06C0(void *, const void *, int);
extern int *func_002C6C08(void);
extern char D_005FBBF0[];

/* nsdispatch DNS backend for gethostbyaddr (NetBSD _dns_gethtbyaddr style):
 * returns NS_SUCCESS 1 / NS_UNAVAIL 2 / NS_NOTFOUND 4 / NS_TRYAGAIN 8 */
int func_0029A938(void *rv, void *cb_data, va_list ap)
{
    const unsigned char *uaddr;
    int len, af;
    ThreadData *td;
    char *qbuf;
    void *buf;
    int n, ret;
    struct hostent *hp;

    uaddr = va_arg(ap, const unsigned char *);
    len = va_arg(ap, int);
    af = va_arg(ap, int);

    td = func_002C68F0(func_004D51D0());
    if (td == NULL || td->hostdata == NULL)
        return 2;
    qbuf = func_002997C8(0x402);
    if (qbuf == NULL) {
        *func_002C6C08() = -1;
        return 4;
    }
    switch (af) {
    case 2:
        func_004D7AC8(qbuf, 0x402, D_005FBBF0, uaddr[3], uaddr[2], uaddr[1], uaddr[0]);
        break;
    default:
        ret = 2;
        goto out;
    }
    buf = func_002997C8(0x400);
    if (buf == NULL) {
        *func_002C6C08() = -1;
        ret = 4;
        goto out;
    }
    n = func_0029C240(qbuf, 1, 12, buf, 0x400);
    if (n < 0) {
        func_00299800(buf);
        ret = 4;
        goto out;
    }
    hp = func_002999F8(buf, n, qbuf, 12);
    func_00299800(buf);
    func_00299800(qbuf);
    if (hp == NULL) {
        switch (*func_002C6C08()) {
        case 1: return 4;
        case 2: return 8;
        default: return 2;
        }
    }
    hp->h_addrtype = af;
    hp->h_length = len;
    func_002A06C0(td->hostdata->host_addr, uaddr, len);
    td->hostdata->h_addr_ptrs[0] = td->hostdata->host_addr;
    td->hostdata->h_addr_ptrs[1] = NULL;
    *(struct hostent **)rv = hp;
    *func_002C6C08() = 0;
    return 1;
out:
    func_00299800(qbuf);
    return ret;
}
